/*
 * XREFs of ??1_CancellationTokenState@details@pplx@@UAE@XZ @ 0x1013852D
 * Callers:
 *     ??_E_CancellationTokenState@details@pplx@@UAEPAXI@Z @ 0x10139610 (--_E_CancellationTokenState@details@pplx@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??0?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAE@XZ @ 0x10137BC6 (--0-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationTokenRegi.c)
 *     ??1?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAE@XZ @ 0x10138477 (--1-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationTokenRegi.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73 (-_Release@_RefCounterBase@details@pplx@@QAEJXZ.c)
 *     ?swap@?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEXAAV12@@Z @ 0x1013C126 (-swap@-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationTokenR.c)
 */

void __thiscall pplx::details::_CancellationTokenState::~_CancellationTokenState(
        pplx::details::_CancellationTokenState *this)
{
  _DWORD *v2; // edi
  _DWORD *i; // esi
  volatile __int32 *v4; // ecx
  void *v5[2]; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  *(_DWORD *)this = &pplx::details::_CancellationTokenState::`vftable';
  std::list<pplx::details::_CancellationTokenRegistration *>::list<pplx::details::_CancellationTokenRegistration *>(v5);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  std::list<pplx::details::_CancellationTokenRegistration *>::swap(v5);
  v6 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v6 = -1;
  v2 = v5[0];
  for ( i = *(_DWORD **)v5[0]; i != v2; i = (_DWORD *)*i )
  {
    v4 = (volatile __int32 *)i[2];
    _InterlockedExchange(v4 + 2, 2);
    pplx::details::_RefCounterBase::_Release((pplx::details::_RefCounterBase *)v4);
  }
  std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>(v5);
  std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>((void **)this + 12);
  v6 = 1;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CloseHandle(*((HANDLE *)this + 3));
  *(_DWORD *)this = &pplx::details::_RefCounterBase::`vftable';
}
