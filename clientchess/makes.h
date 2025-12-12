#pragma once
#include <QSharedPointer>
#include <QPointer>

namespace qt {
	template <class T, class... Args>
	QSharedPointer<T> make_shared(Args&&... args) {
		return QSharedPointer<T>(new T(std::forward<Args>(args)...));
	}

	template <class T, class... Args>
	QPointer<T> make_ptr(Args&&... args) {
		return QPointer<T>(new T(std::forward<Args>(args)...));
	}
}