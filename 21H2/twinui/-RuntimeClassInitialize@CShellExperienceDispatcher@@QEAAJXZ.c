/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x180059C0C
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180059F78 (--$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800445AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800888F4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::RuntimeClassInitialize(CShellExperienceDispatcher *this)
{
  int v2; // edi
  unsigned int v3; // r9d
  HRESULT Instance; // eax
  unsigned __int32 v6; // ebx
  LPVOID v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  char *v10; // r14
  __int64 v11; // rcx
  unsigned __int64 *v12; // [rsp+28h] [rbp-48h]
  char *v13; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v15[2]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  ppv[1] = (LPVOID)-2LL;
  v2 = 0;
  if ( !RtlIsMultiSessionSku() )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(
                 &GUID_3480a401_bde9_4407_bc02_798a866ac051,
                 0LL,
                 0x404u,
                 &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
                 ppv);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      v13 = 0LL;
      v7 = ppv[0];
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
      v8 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char **))(*(_QWORD *)v7 + 24LL))(
             v7,
             &CLSID_ShellServiceProvider,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             &v13);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v10 = v13;
        v11 = *((_QWORD *)this + 36);
        if ( v11 )
        {
          *((_QWORD *)this + 36) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v8 = (*(__int64 (__fastcall **)(char *, GUID *, GUID *, char *))(*(_QWORD *)v10 + 24LL))(
               v10,
               &SID_ViewEventDispatcher,
               &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
               (char *)this + 288);
        v6 = v8;
        if ( v8 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
          goto LABEL_3;
        }
        v9 = 1240LL;
      }
      else
      {
        v9 = 1239LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D4,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    return v6;
  }
  v15[0] = GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce;
  v15[1] = 0LL;
  LODWORD(v13) = CImmersiveShellComponent::RegisterServiceInformation(
                   (CShellExperienceDispatcher *)((char *)this + 88),
                   (__int64)v15,
                   1uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v13,
    L"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const unsigned __int16 *)0x4CC,
    v3,
    0LL,
    v12,
    (unsigned __int64 *)v13);
  v2 = (int)v13;
LABEL_3:
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4DA,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
