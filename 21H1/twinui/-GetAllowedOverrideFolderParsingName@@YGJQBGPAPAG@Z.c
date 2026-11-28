/*
 * XREFs of ?GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z @ 0x103306CF
 * Callers:
 *     ?GetPickerOverrideFolder@CFilePickerController@@AAEJPAPAUIShellItem@@@Z @ 0x10331944 (-GetPickerOverrideFolder@CFilePickerController@@AAEJPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A (--1last_error_context@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??R_lambda_e08480168000506194f6b90f654ace5d_@@QBEJXZ @ 0x10145F8F (--R_lambda_e08480168000506194f6b90f654ace5d_@@QBEJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10146573 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QAEX_NW4Report.c)
 *     ?GetSharedModeType@@YG?AW4SharedModeType@@XZ @ 0x10331FEE (-GetSharedModeType@@YG-AW4SharedModeType@@XZ.c)
 *     ?IsExplorerHubMode@@YG_NXZ @ 0x1033304B (-IsExplorerHubMode@@YG_NXZ.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x10338D88 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG2PAPAUHKEY__@@@Z @ 0x10339CCE (-TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

int __fastcall GetAllowedOverrideFolderParsingName(int a1, _DWORD *a2)
{
  int RestrictionAccessHKEYWorker; // eax
  int v5; // ecx
  int v6; // esi
  int v7; // eax
  void *v8; // eax
  int v9; // [esp+0h] [ebp-6Ch]
  int v10; // [esp+4h] [ebp-68h]
  void **v11; // [esp+8h] [ebp-64h]
  unsigned int v12; // [esp+8h] [ebp-64h]
  unsigned int *v13; // [esp+Ch] [ebp-60h]
  const char *v14; // [esp+Ch] [ebp-60h]
  int v15; // [esp+10h] [ebp-5Ch]
  unsigned __int16 v16[2]; // [esp+1Ch] [ebp-50h] BYREF
  char v17; // [esp+20h] [ebp-4Ch]
  int *v18; // [esp+24h] [ebp-48h]
  int v19; // [esp+28h] [ebp-44h] BYREF
  char v20; // [esp+2Ch] [ebp-40h]
  _BYTE v21[4]; // [esp+30h] [ebp-3Ch] BYREF
  DWORD LastError; // [esp+34h] [ebp-38h]
  LSTATUS (__stdcall *v23)(HKEY); // [esp+38h] [ebp-34h] BYREF
  int v24; // [esp+3Ch] [ebp-30h] BYREF
  void (__stdcall *v25)(LPVOID); // [esp+40h] [ebp-2Ch] BYREF
  void *v26; // [esp+44h] [ebp-28h] BYREF
  LSTATUS (__stdcall *v27)(HKEY); // [esp+48h] [ebp-24h] BYREF
  int v28; // [esp+4Ch] [ebp-20h] BYREF
  char *v29; // [esp+50h] [ebp-1Ch] BYREF
  int v30; // [esp+54h] [ebp-18h] BYREF
  void *v31; // [esp+58h] [ebp-14h]
  char v32; // [esp+5Fh] [ebp-Dh] BYREF
  int v33; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  *a2 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetImpl'::`2'::impl,
    1u,
    v9,
    v10);
  if ( GetSharedModeType() != 1 && !IsExplorerHubMode() )
  {
    v32 = 0;
    v29 = &v32;
    _lambda_e08480168000506194f6b90f654ace5d_::operator()(&v29);
    if ( !v32 )
      return -2147024846;
  }
  v30 = 0;
  v33 = 2;
  v18 = &v30;
  v19 = 0;
  v20 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(
                                  -1,
                                  -1,
                                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TWinUI\\FilePicker",
                                  &stru_1008B6A0,
                                  &v19);
  LOBYTE(v33) = 1;
  v6 = RestrictionAccessHKEYWorker;
  if ( v20 )
  {
    if ( *v18 )
    {
      v28 = *v18;
      v21[0] = 0;
      LastError = GetLastError();
      v27 = RegCloseKey;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v28);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v21);
    }
    *v18 = v19;
  }
  if ( v6 >= 0 )
  {
    if ( v30 )
    {
      v31 = 0;
      *(_DWORD *)v16 = 0;
      v17 = 1;
      LOBYTE(v33) = 4;
      v7 = SHRegAllocData((HKEY)&stru_1008B6A0, 2u, v16, v5, v11, v13);
      LOBYTE(v33) = 3;
      v6 = v7;
      if ( v17 )
      {
        if ( v31 )
          wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v31);
        v31 = *(void **)v16;
      }
      if ( v6 >= 0 )
      {
        v8 = v31;
        v31 = 0;
        v6 = 0;
        *a2 = v8;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          292,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
          (void *)v6,
          v12,
          v14,
          v15);
      }
      LOBYTE(v33) = 1;
      if ( v31 )
      {
        v26 = v31;
        v25 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v26);
      }
    }
    else
    {
      v6 = -2147024894;
    }
  }
  v33 = 5;
  if ( v30 )
  {
    v24 = v30;
    v23 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v24);
  }
  return v6;
}
