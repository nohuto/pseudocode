/*
 * XREFs of ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x180014EAC
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x180014DE0 (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802EE520 (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?v_SetActive@CredentialResetExperienceManager@@MEAAJXZ @ 0x1802EE9B0 (-v_SetActive@CredentialResetExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180014F9C (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x180014FEC (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CredentialResetExperienceManager::s_ReportRunning(unsigned __int8 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  unsigned int Buffer; // [rsp+60h] [rbp+20h] BYREF
  __int64 v4; // [rsp+68h] [rbp+28h] BYREF
  struct ILockAppHost *v5; // [rsp+70h] [rbp+30h] BYREF
  __int64 v6; // [rsp+78h] [rbp+38h] BYREF

  v1 = a1;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (int)GetLockAppHost(&v5) >= 0 )
  {
    v6 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(&v5, &v6) >= 0 )
    {
      v4 = 0LL;
      v2 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
      if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
             v2,
             &IID_IAboveLockActivationManager,
             &GUID_f50a27f7_82b6_4711_be12_9becff694462,
             &v4) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 128LL))(v4, 4LL, v1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  }
  Buffer = v1;
  RtlPublishWnfStateData(WNF_NGC_CREDENTIAL_RESET_EXPERIENCE_ACTIVE, 0LL, &Buffer, 4u, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
