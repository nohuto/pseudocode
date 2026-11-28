/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitor@@EEAAJXZ @ 0x1802C2690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180051EC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitor::UnsubscribeFromServices(RTL_SRWLOCK *this)
{
  int CallbackArray; // esi
  int i; // edi
  struct IObjectArray *v4; // rbx
  int v6; // [rsp+70h] [rbp+30h] BYREF
  struct IObjectArray *v7; // [rsp+78h] [rbp+38h] BYREF
  __int64 v8; // [rsp+80h] [rbp+40h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v7);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 11, &v7);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v7->lpVtbl->GetCount)(v7, &v6);
    if ( CallbackArray >= 0 )
    {
      for ( i = v6; i; --i )
      {
        v8 = 0LL;
        v4 = v7;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v4->lpVtbl->GetAt)(
               v4,
               (unsigned int)(i - 1),
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v8) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 48LL))(
            v8,
            (unsigned __int64)&this[7] & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-9] >> 64));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v7);
  return (unsigned int)CallbackArray;
}
