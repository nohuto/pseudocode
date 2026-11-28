/*
 * XREFs of ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B220
 * Callers:
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QAEXXZ @ 0x1013B2E5 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 *     ?remove@?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEXABQAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1013C0DA (-remove@-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationToke.c)
 *     ??0event_impl@details@pplx@@QAE@XZ @ 0x10140721 (--0event_impl@details@pplx@@QAE@XZ.c)
 */

void __thiscall pplx::details::_CancellationTokenState::_DeregisterCallback(
        pplx::details::_CancellationTokenState *this,
        struct pplx::details::_CancellationTokenRegistration *a2)
{
  _RTL_CRITICAL_SECTION *v3; // esi
  bool v4; // zf
  struct pplx::details::_CancellationTokenRegistration *v5; // edi
  signed __int32 v6; // eax
  HANDLE hObject; // [esp+18h] [ebp-14h] BYREF
  char v8; // [esp+1Fh] [ebp-Dh]
  int v9; // [esp+28h] [ebp-4h]

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v9 = 0;
  v4 = *((_DWORD *)this + 13) == 0;
  v5 = a2;
  if ( v4 )
  {
    v8 = 1;
  }
  else
  {
    std::list<pplx::details::_CancellationTokenRegistration *>::remove(&a2);
    _InterlockedExchange((volatile __int32 *)v5 + 2, 2);
    pplx::details::_RefCounterBase::_Release(v5);
  }
  LeaveCriticalSection(v3);
  v9 = -1;
  if ( v8 )
  {
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)v5 + 2, 1, 0);
    if ( v6 )
    {
      if ( v6 != 3 && v6 != GetCurrentThreadId() )
      {
        pplx::details::event_impl::event_impl((pplx::details::event_impl *)&hObject);
        *((_DWORD *)v5 + 3) = &hObject;
        if ( _InterlockedExchange((volatile __int32 *)v5 + 2, 2) != 3 )
          WaitForSingleObjectEx(**((HANDLE **)v5 + 3), 0xFFFFFFFF, 0);
        CloseHandle(hObject);
      }
    }
  }
}
