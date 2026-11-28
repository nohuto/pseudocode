/*
 * XREFs of ?LookupAndSetAppId@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z @ 0x1029AF6A
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A4085 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?_SetAppId@AppCustomizedMenuMap@@AAEJPBG@Z @ 0x1029F21B (-_SetAppId@AppCustomizedMenuMap@@AAEJPBG@Z.c)
 */

int __thiscall AppCustomizedMenuMap::LookupAndSetAppId(AppCustomizedMenuMap *this, HWND hWnd)
{
  void **v3; // eax
  int ImmersiveAppIdFromWindow; // eax
  int *v5; // esi
  void *Instance; // eax
  int v7; // ebx
  void **v8; // eax
  int v9; // eax
  void *v10; // eax
  void *v11; // ecx
  unsigned int v13; // [esp+0h] [ebp-28h]
  const char *v14; // [esp+4h] [ebp-24h]
  int v15; // [esp+8h] [ebp-20h]
  void (__stdcall *v16)(LPVOID); // [esp+10h] [ebp-18h] BYREF
  unsigned __int16 *v17; // [esp+14h] [ebp-14h] BYREF
  unsigned __int16 *v18[3]; // [esp+18h] [ebp-10h] BYREF
  int v19; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v18[0] = 0;
  v19 = 0;
  if ( !IsWindow(hWnd) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      71,
      "LookupAndSetAppId: active window not valid");
    goto LABEL_20;
  }
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)v18);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(
                               hWnd,
                               (struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)v3);
  if ( ImmersiveAppIdFromWindow < 0
    && ImmersiveAppIdFromWindow != -2147023728
    && ImmersiveAppIdFromWindow != -2147024809 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      82,
      "LookupAndSetAppId: immersiveAppId.hr=0x%08x",
      ImmersiveAppIdFromWindow);
  }
  if ( v18[0] )
    goto LABEL_16;
  v5 = (int *)((char *)this + 156);
  if ( !*((_DWORD *)this + 39) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 39);
    Instance = (void *)CoCreateInstance(
                         &CLSID_StartMenuCacheAndAppResolver,
                         0,
                         3u,
                         &_GUID_de25675a_72de_44b4_9373_05170450c140,
                         (LPVOID *)this + 39);
    if ( (int)Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        Instance,
        v13,
        v14,
        v15);
  }
  v7 = *v5;
  if ( *v5 )
  {
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)v18);
    v9 = (*(int (__thiscall **)(_DWORD, int, HWND, void **, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v7 + 20))(
           *(_DWORD *)(*(_DWORD *)v7 + 20),
           v7,
           hWnd,
           v8,
           0,
           0,
           0);
    if ( v9 < 0 && v9 != -2147024809 )
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        102,
        "LookupAndSetAppId: resolverAppId.hr=0x%08x",
        v9);
  }
  if ( v18[0] )
  {
LABEL_16:
    v10 = (void *)AppCustomizedMenuMap::_SetAppId(this, v18[0]);
    v11 = retaddr;
    if ( (int)v10 >= 0 )
      goto LABEL_20;
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      114,
      "LookupAndSetAppId: invalid aumid");
    v10 = (void *)AppCustomizedMenuMap::_SetAppId(this, L"Global");
    v11 = retaddr;
    if ( (int)v10 >= 0 )
      goto LABEL_20;
  }
  wil::details::in1diag3::_Log_Hr(
    v11,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    v10,
    v13,
    v14,
    v15);
LABEL_20:
  v19 = -1;
  if ( v18[0] )
  {
    v17 = v18[0];
    v16 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
  }
  return 0;
}
