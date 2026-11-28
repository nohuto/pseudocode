/*
 * XREFs of ??_E?$AsyncCallbackBase@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@@Internal@Windows@@UAEPAXI@Z @ 0x101B7B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  *this = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
