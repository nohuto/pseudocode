/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_scalar_deleting_destructor_ @ 0x103C7EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1CRunnableTask@@MAE@XZ @ 0x100AE417 (--1CRunnableTask@@MAE@XZ.c)
 */

CRunnableTask *__thiscall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_scalar_deleting_destructor_(
        CRunnableTask *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 52);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
