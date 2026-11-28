/*
 * XREFs of ?SubscribeToServices@CEdgeUiDeviceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800570C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::SubscribeToServices(CEdgeUiDeviceManager *this, struct IServiceProvider *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v6 + 104LL))(
           v6,
           ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64),
           1LL,
           (char *)this + 128);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  return (unsigned int)v4;
}
