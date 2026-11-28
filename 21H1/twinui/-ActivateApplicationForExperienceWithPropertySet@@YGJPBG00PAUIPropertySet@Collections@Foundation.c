/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A64A
 * Callers:
 *     _lambda_c050cc6b1912262f7df70c79220945fc_::operator() @ 0x10143385 (_lambda_c050cc6b1912262f7df70c79220945fc_--operator().c)
 *     ?LaunchCore@CSingleViewShellExperience@@AAEJABVHString@Wrappers@WRL@Microsoft@@PBG@Z @ 0x1025D266 (-LaunchCore@CSingleViewShellExperience@@AAEJABVHString@Wrappers@WRL@Microsoft@@PBG@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z @ 0x103F6D31 (-_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_61939c059b140facabef22319b239efc_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivatedEventArgs@Activation@ApplicationModel@2@ABV_lambda_61939c059b140facabef22319b239efc_@@@Z @ 0x100B1273 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___ @ 0x1025A3D3 (ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83___.c)
 */

int __fastcall ActivateApplicationForExperienceWithPropertySet(
        const WCHAR *a1,
        const WCHAR *a2,
        int a3,
        const unsigned __int16 *a4,
        int a5,
        int a6)
{
  int v7; // eax
  int v8; // eax
  void *v9; // eax
  int v10; // esi
  unsigned __int16 **v12; // [esp+0h] [ebp-8Ch]
  const unsigned __int16 *v13; // [esp+0h] [ebp-8Ch]
  const unsigned __int16 *v14; // [esp+0h] [ebp-8Ch]
  unsigned int v15; // [esp+0h] [ebp-8Ch]
  unsigned __int16 **v16; // [esp+4h] [ebp-88h]
  unsigned __int16 **v17; // [esp+4h] [ebp-88h]
  unsigned __int16 **v18; // [esp+4h] [ebp-88h]
  const char *v19; // [esp+4h] [ebp-88h]
  int v20; // [esp+8h] [ebp-84h]
  _DWORD v21[4]; // [esp+10h] [ebp-7Ch] BYREF
  int v22[2]; // [esp+20h] [ebp-6Ch] BYREF
  int v23; // [esp+28h] [ebp-64h] BYREF
  int v24; // [esp+2Ch] [ebp-60h] BYREF
  PCWSTR v25; // [esp+30h] [ebp-5Ch] BYREF
  unsigned __int16 v26[2]; // [esp+34h] [ebp-58h] BYREF
  int v27; // [esp+38h] [ebp-54h]
  int v28; // [esp+3Ch] [ebp-50h]
  PCWSTR v29; // [esp+40h] [ebp-4Ch] BYREF
  const unsigned __int16 *v30; // [esp+44h] [ebp-48h]
  void *v31; // [esp+48h] [ebp-44h] BYREF
  HSTRING_HEADER v32; // [esp+4Ch] [ebp-40h] BYREF
  int v33; // [esp+60h] [ebp-2Ch]
  HSTRING_HEADER v34; // [esp+64h] [ebp-28h] BYREF
  int v35; // [esp+78h] [ebp-14h]
  int v36; // [esp+88h] [ebp-4h]
  int retaddr; // [esp+90h] [ebp+4h]

  v30 = a4;
  v25 = a2;
  v29 = a1;
  *(_DWORD *)v26 = 0;
  v27 = 0;
  v28 = 0;
  v36 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v26);
  v27 = -1;
  v28 = -1;
  if ( ParseAppUserModelId(0, (const unsigned __int16 *)a1, v26, v12, v16) >= 0 )
    v29 = *(PCWSTR *)v26;
  v31 = 0;
  LOBYTE(v36) = 1;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v29, v30, v13, v17);
  LOBYTE(v36) = 2;
  v23 = *(_DWORD *)(v7 + 20);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v25, v30, v14, v18);
  LOBYTE(v36) = 3;
  v24 = *(_DWORD *)(v8 + 20);
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v31);
  v22[0] = (int)&v24;
  v22[1] = (int)&v23;
  v9 = (void *)Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_61939c059b140facabef22319b239efc_>(
                 &v31,
                 (int)v22);
  v10 = (int)v9;
  v35 = 0;
  LOBYTE(v36) = 1;
  v33 = 0;
  if ( (int)v9 >= 0 )
  {
    v21[2] = v31;
    v21[3] = a6;
    v21[0] = a1;
    v21[1] = L"Windows.Launch";
    v10 = ActivateExperienceWithPropertySetCore__lambda_15160f10c95645d1029777195f13cf83_(a3, (int)v30, a5, (int)v21);
    if ( v10 >= 0 )
      v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      202,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v9,
      v15,
      v19,
      v20);
  }
  LOBYTE(v36) = 0;
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v31);
  v36 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v26);
  return v10;
}
