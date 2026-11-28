/*
 * XREFs of ?_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ @ 0x1013A6A6
 * Callers:
 *     ?cancel@cancellation_token_source@pplx@@QBEXXZ @ 0x1013BFB1 (-cancel@cancellation_token_source@pplx@@QBEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAE@XZ @ 0x10137BC6 (--0-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationTokenRegi.c)
 *     ??1?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAE@XZ @ 0x10138477 (--1-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationTokenRegi.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AAEXXZ @ 0x1013B713 (-_Invoke@_CancellationTokenRegistration@details@pplx@@AAEXXZ.c)
 *     ?swap@?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEXAAV12@@Z @ 0x1013C126 (-swap@-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationTokenR.c)
 */

void __thiscall pplx::details::_CancellationTokenState::_Cancel(pplx::details::_CancellationTokenState *this)
{
  pplx::details::_CancellationTokenRegistration *v2; // edi
  pplx::details::_CancellationTokenRegistration *i; // esi
  pplx::details::_CancellationTokenState *v4; // edi
  void *v5[3]; // [esp+10h] [ebp-20h] BYREF
  pplx::details::_CancellationTokenState *v6; // [esp+1Ch] [ebp-14h]
  int v7; // [esp+2Ch] [ebp-4h]

  v6 = this;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 2, 1, 0) )
  {
    std::list<pplx::details::_CancellationTokenRegistration *>::list<pplx::details::_CancellationTokenRegistration *>(v5);
    v7 = 0;
    v5[2] = (char *)this + 16;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    LOBYTE(v7) = 1;
    std::list<pplx::details::_CancellationTokenRegistration *>::swap(v5);
    LOBYTE(v7) = 2;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    LOBYTE(v7) = 0;
    v2 = (pplx::details::_CancellationTokenRegistration *)v5[0];
    for ( i = *(pplx::details::_CancellationTokenRegistration **)v5[0];
          i != v2;
          i = *(pplx::details::_CancellationTokenRegistration **)i )
    {
      pplx::details::_CancellationTokenRegistration::_Invoke(*((pplx::details::_CancellationTokenRegistration **)i + 2));
    }
    v4 = v6;
    _InterlockedExchange((volatile __int32 *)v6 + 2, 2);
    SetEvent(*((HANDLE *)v4 + 3));
    std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>(v5);
  }
}
