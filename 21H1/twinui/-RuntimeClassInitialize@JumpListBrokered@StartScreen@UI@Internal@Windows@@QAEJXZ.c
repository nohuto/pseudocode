/*
 * XREFs of ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QAEJXZ @ 0x100A9351
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YGJPAPAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x100A92E2 (--$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJXZ @ 0x100A9578 (-LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C (-GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

void *__thiscall Windows::Internal::UI::StartScreen::JumpListBrokered::RuntimeClassInitialize(HSTRING *this)
{
  HSTRING *v1; // edi
  void (__stdcall *v2)(LPVOID); // ebx
  void *PackageFullNameFromAppId; // eax
  void *v4; // esi
  void *v5; // eax
  void *Instance; // eax
  int *v7; // edi
  int v8; // eax
  int v9; // esi
  DWORD CurrentProcessId; // eax
  void *JumpList; // eax
  int v13; // [esp-10h] [ebp-58h]
  CallerIdentity *v14; // [esp+0h] [ebp-48h]
  CallerIdentity *v15; // [esp+0h] [ebp-48h]
  unsigned __int16 **v16; // [esp+4h] [ebp-44h]
  const char *v17; // [esp+4h] [ebp-44h]
  unsigned __int16 **v18; // [esp+8h] [ebp-40h]
  int v19; // [esp+10h] [ebp-38h] BYREF
  int v20; // [esp+14h] [ebp-34h] BYREF
  int v21; // [esp+18h] [ebp-30h] BYREF
  void (__stdcall *v22)(LPVOID); // [esp+1Ch] [ebp-2Ch] BYREF
  int v23; // [esp+20h] [ebp-28h] BYREF
  void (__stdcall *v24)(LPVOID); // [esp+24h] [ebp-24h] BYREF
  int v25; // [esp+28h] [ebp-20h] BYREF
  int v26; // [esp+2Ch] [ebp-1Ch] BYREF
  int v27; // [esp+30h] [ebp-18h] BYREF
  int v28; // [esp+34h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+38h] [ebp-10h] BYREF
  int v30; // [esp+44h] [ebp-4h]

  v1 = this;
  v22 = (void (__stdcall *)(LPVOID))this;
  v28 = 0;
  v30 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v28);
  v2 = CoTaskMemFree;
  if ( CallerIdentity::GetCallingProcessAppId(v14, v16) < 0 )
  {
    ppv[0] = 0;
    LOBYTE(v30) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
    Instance = (void *)CoCreateInstance(
                         &CLSID_StartMenuCacheAndAppResolver,
                         0,
                         3u,
                         &_GUID_de25675a_72de_44b4_9373_05170450c140,
                         ppv);
    v4 = Instance;
    if ( (int)Instance < 0
      || (v7 = (int *)ppv[0],
          v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v28),
          v9 = *v7,
          v13 = v8,
          CurrentProcessId = GetCurrentProcessId(),
          Instance = (void *)(*(int (__thiscall **)(_DWORD, int *, DWORD, int, _DWORD, _DWORD, _DWORD))(v9 + 24))(
                               *(_DWORD *)(v9 + 24),
                               v7,
                               CurrentProcessId,
                               v13,
                               0,
                               0,
                               0),
          v4 = Instance,
          (int)Instance < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        Instance,
        (unsigned int)v15,
        v17,
        (int)v18);
      LOBYTE(v30) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
      goto LABEL_18;
    }
    LOBYTE(v30) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
    v1 = (HSTRING *)v22;
LABEL_14:
    v21 = v28;
    JumpList = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(v1 + 8, (int)&v21, v19);
    v4 = JumpList;
    if ( (int)JumpList >= 0
      && (JumpList = (void *)Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList((Windows::Internal::UI::StartScreen::JumpListBrokered *)v1),
          v4 = JumpList,
          (int)JumpList >= 0) )
    {
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        JumpList,
        (unsigned int)v15,
        v17,
        (int)v18);
    }
    goto LABEL_18;
  }
  v27 = 0;
  LOBYTE(v30) = 1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v27);
  PackageFullNameFromAppId = (void *)CallerIdentity::GetPackageFullNameFromAppId(
                                       v15,
                                       (const unsigned __int16 *)v17,
                                       v18);
  v4 = PackageFullNameFromAppId;
  if ( (int)PackageFullNameFromAppId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      PackageFullNameFromAppId,
      (unsigned int)v15,
      v17,
      (int)v18);
    goto LABEL_6;
  }
  v26 = v27;
  v5 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(v1 + 9, (int)&v26, v19);
  v4 = v5;
  if ( (int)v5 >= 0 )
  {
    LOBYTE(v30) = 0;
    if ( v27 )
    {
      v23 = v27;
      v22 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v23);
    }
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    v5,
    (unsigned int)v15,
    v17,
    (int)v18);
LABEL_6:
  LOBYTE(v30) = 0;
  v2 = CoTaskMemFree;
  if ( v27 )
  {
    v25 = v27;
    v24 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v25);
  }
LABEL_18:
  v30 = -1;
  if ( v28 )
  {
    v20 = v28;
    v19 = (int)v2;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
  }
  return v4;
}
