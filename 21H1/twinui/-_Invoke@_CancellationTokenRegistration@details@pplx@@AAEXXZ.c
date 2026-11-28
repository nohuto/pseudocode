/*
 * XREFs of ?_Invoke@_CancellationTokenRegistration@details@pplx@@AAEXXZ @ 0x1013B713
 * Callers:
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ @ 0x1013A6A6 (-_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B9EC (-_RegisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@2.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall pplx::details::_CancellationTokenRegistration::_Invoke(
        pplx::details::_CancellationTokenRegistration *this)
{
  DWORD CurrentThreadId; // ebx
  signed __int32 v3; // eax

  CurrentThreadId = GetCurrentThreadId();
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 2, CurrentThreadId, 0) )
  {
    (*(void (__thiscall **)(pplx::details::_CancellationTokenRegistration *))(*(_DWORD *)this + 8))(this);
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 2, 3, CurrentThreadId);
    if ( v3 != CurrentThreadId )
      CurrentThreadId = v3;
    if ( CurrentThreadId == 2 )
      SetEvent(**((HANDLE **)this + 3));
  }
  pplx::details::_RefCounterBase::_Release(this);
}
