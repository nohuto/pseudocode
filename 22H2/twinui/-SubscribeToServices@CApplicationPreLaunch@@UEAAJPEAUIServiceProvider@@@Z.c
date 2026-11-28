/*
 * XREFs of ?SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009C4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180088544 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::SubscribeToServices(CApplicationPreLaunch *this, struct IServiceProvider *a2)
{
  char *v2; // rbx
  __int64 v5; // r9
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 128;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  LODWORD(v8) = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                  a2,
                  &SID_ImmersiveApplicationArrayService,
                  &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                  v2);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v8,
         L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
         (const unsigned __int16 *)0x398,
         v5,
         0LL) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v8 + 24LL))(
             v8,
             ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 40) >> 64),
             (char *)this + 120);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  }
  else
  {
    return (unsigned int)v8;
  }
  return (unsigned int)v6;
}
