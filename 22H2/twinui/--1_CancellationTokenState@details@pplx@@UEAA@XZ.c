/*
 * XREFs of ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x18020D7E4
 * Callers:
 *     ??_G_CancellationTokenState@details@pplx@@UEAAPEAXI@Z @ 0x18020FA90 (--_G_CancellationTokenState@details@pplx@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x180024758 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@VFullscreenEventListener@@@WRL@Micros.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18021A470 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x18021AB2C (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 *     ?swap@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEAV12@@Z @ 0x18021C4CC (-swap@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationToke.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall pplx::details::_CancellationTokenState::~_CancellationTokenState(
        pplx::details::_CancellationTokenState *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  volatile __int32 *v4; // rcx
  void *v5[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)this = &pplx::details::_CancellationTokenState::`vftable';
  v5[1] = 0LL;
  v5[0] = std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<FullscreenEventListener>>>::_Buynode0(
            (__int64)this,
            0LL,
            0LL);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  std::list<pplx::details::_CancellationTokenRegistration *>::swap((char *)this + 96, v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v2 = v5[0];
  v3 = *(_QWORD **)v5[0];
  while ( v3 != v2 )
  {
    v4 = (volatile __int32 *)v3[2];
    _InterlockedExchange(v4 + 4, 2);
    pplx::details::_RefCounterBase::_Release((pplx::details::_RefCounterBase *)v4);
    v3 = (_QWORD *)*v3;
    v2 = v5[0];
  }
  std::list<pplx::details::_CancellationTokenRegistration *>::clear(v5);
  operator delete(v5[0]);
  std::list<pplx::details::_CancellationTokenRegistration *>::clear((char *)this + 96);
  operator delete(*((void **)this + 12));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  CloseHandle(*((HANDLE *)this + 3));
  *(_QWORD *)this = &pplx::details::_RefCounterBase::`vftable';
}
