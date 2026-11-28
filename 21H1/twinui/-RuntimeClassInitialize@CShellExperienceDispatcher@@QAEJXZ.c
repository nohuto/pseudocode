/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceDispatcher@@QAEJXZ @ 0x100EA4AA
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100EA408 (--$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall CShellExperienceDispatcher::RuntimeClassInitialize(CShellExperienceDispatcher *this)
{
  int *v1; // ecx
  void *result; // eax
  void *v3; // eax
  void *v4; // esi
  LPVOID v5; // edi
  int v6; // edx
  int v7; // ebx
  struct CCriticalFailureHandler *v8; // [esp+0h] [ebp-48h]
  unsigned int *v9; // [esp+4h] [ebp-44h]
  unsigned int *v10; // [esp+8h] [ebp-40h]
  void *v12; // [esp+14h] [ebp-34h]
  LPVOID ppv; // [esp+18h] [ebp-30h] BYREF
  int v14; // [esp+1Ch] [ebp-2Ch] BYREF
  GUID v15; // [esp+20h] [ebp-28h] BYREF
  int v16; // [esp+30h] [ebp-18h]
  int v17; // [esp+34h] [ebp-14h]
  int v18; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v12 = 0;
  if ( RtlIsMultiSessionSku() )
  {
    v15 = _GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce;
    v16 = 0;
    v17 = 0;
    v12 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                    (CShellExperienceDispatcher *)((char *)this + 44),
                    (const struct CImmersiveShellComponent::ISC_SERVICE *)&v15,
                    1u);
    CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x4CC, v1, 0, (unsigned int)v1, v8, v9, v10);
    result = v12;
    goto LABEL_3;
  }
  ppv = 0;
  v18 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = (void *)CoCreateInstance(
                 &_GUID_3480a401_bde9_4407_bc02_798a866ac051,
                 0,
                 0x404u,
                 &_GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
                 &ppv);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1236,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v3,
      (unsigned int)v8,
      (const char *)v9,
      (int)v10);
LABEL_12:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    return v4;
  }
  v14 = 0;
  LOBYTE(v18) = 1;
  v5 = ppv;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v5 + 12))(
                 *(_DWORD *)(*(_DWORD *)v5 + 12),
                 v5,
                 &CLSID_ShellServiceProvider,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &v14);
  if ( (int)v4 < 0 )
  {
    v6 = 1239;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v4,
      (unsigned int)v8,
      (const char *)v9,
      (int)v10);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
    goto LABEL_12;
  }
  v7 = v14;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 36);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, char *))(*(_DWORD *)v7 + 12))(
                 *(_DWORD *)(*(_DWORD *)v7 + 12),
                 v7,
                 &SID_ViewEventDispatcher,
                 &_GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
                 (char *)this + 144);
  if ( (int)v4 < 0 )
  {
    v6 = 1240;
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  result = 0;
LABEL_3:
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1242,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      result,
      (unsigned int)v8,
      (const char *)v9,
      (int)v10);
    return v12;
  }
  return result;
}
