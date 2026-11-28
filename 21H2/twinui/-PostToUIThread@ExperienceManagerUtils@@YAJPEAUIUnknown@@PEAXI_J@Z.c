/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x180055E88
 * Callers:
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x18009DB24 (-PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 *     _lambda_739b5bb8dfe69fbdb38f5e3ffa6c217b_::_lambda_invoker_cdecl_ @ 0x18009F120 (_lambda_739b5bb8dfe69fbdb38f5e3ffa6c217b_--_lambda_invoker_cdecl_.c)
 *     _lambda_58955a987af6052fc092d1eb98056889_::_lambda_invoker_cdecl_ @ 0x1802075B0 (_lambda_58955a987af6052fc092d1eb98056889_--_lambda_invoker_cdecl_.c)
 *     ?OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x18021FCA0 (-OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperie.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        ExperienceManagerUtils *this,
        struct IUnknown *a2,
        void *a3,
        __int64 a4)
{
  unsigned int v5; // esi
  HRESULT Instance; // eax
  unsigned __int32 v8; // ebx
  LPVOID v9; // rbx
  int v10; // eax
  __int64 v12; // rdx
  LPVOID ppv[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ExperienceManagerUtils *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = this;
  ppv[1] = (LPVOID)-2LL;
  v5 = (unsigned int)a3;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               ppv);
  v8 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF8,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_6;
  }
  v15 = 0LL;
  v9 = ppv[0];
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, ExperienceManagerUtils **))(*(_QWORD *)v9 + 24LL))(
          v9,
          &IID_IImmersiveWindowMessageService,
          &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
          &v15);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = 252LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_5;
  }
  v10 = (*(__int64 (__fastcall **)(ExperienceManagerUtils *, _QWORD, struct IUnknown *, __int64))(*(_QWORD *)v15 + 48LL))(
          v15,
          v5,
          a2,
          a4);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = 253LL;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppv);
  return v8;
}
