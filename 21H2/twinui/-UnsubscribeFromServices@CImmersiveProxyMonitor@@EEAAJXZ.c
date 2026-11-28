/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1802C4BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180052264 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180069310 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::UnsubscribeFromServices(RTL_SRWLOCK *this)
{
  int i; // edi
  struct IObjectArray *v3; // rbx
  int v5; // [rsp+60h] [rbp+20h] BYREF
  struct IObjectArray *v6; // [rsp+68h] [rbp+28h] BYREF
  __int64 v7; // [rsp+70h] [rbp+30h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v6);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 11, &v6) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, int *))v6->lpVtbl->GetCount)(v6, &v5) >= 0 )
  {
    for ( i = v5; i; --i )
    {
      v7 = 0LL;
      v3 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v3->lpVtbl->GetAt)(
             v3,
             (unsigned int)(i - 1),
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v7) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 48LL))(
          v7,
          (unsigned __int64)&this[7] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v6);
  return 0LL;
}
