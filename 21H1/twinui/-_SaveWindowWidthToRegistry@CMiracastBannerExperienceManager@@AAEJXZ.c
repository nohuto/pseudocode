/*
 * XREFs of ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245B1B
 * Callers:
 *     ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10244A30 (-ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10244C10 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?UnscalePhysicalPixels@@YGMIH@Z @ 0x1024545F (-UnscalePhysicalPixels@@YGMIH@Z.c)
 */

void *__thiscall CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry(CMiracastBannerExperienceManager *this)
{
  int v1; // edx
  unsigned int v2; // ecx
  HKEY *v3; // eax
  LSTATUS v4; // eax
  void *v5; // esi
  bool v6; // sf
  int v7; // edx
  LSTATUS v8; // eax
  bool v9; // sf
  unsigned int v11; // [esp+0h] [ebp-30h]
  const char *v12; // [esp+4h] [ebp-2Ch]
  int v13; // [esp+8h] [ebp-28h]
  LSTATUS (__stdcall *v14)(HKEY); // [esp+14h] [ebp-1Ch] BYREF
  HKEY v15; // [esp+18h] [ebp-18h] BYREF
  BYTE Data[4]; // [esp+1Ch] [ebp-14h] BYREF
  HKEY hKey[3]; // [esp+20h] [ebp-10h] BYREF
  int v18; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v1 = *((_DWORD *)this + 60);
  v2 = *((_DWORD *)this + 66);
  *(_DWORD *)Data = v1;
  if ( v2 != 100 )
    *(_DWORD *)Data = (int)UnscalePhysicalPixels(v2, v1);
  hKey[0] = 0;
  v18 = 1;
  v3 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows Media Foundation\\Miracast", 0, 0x20006u, v3);
  v5 = (void *)v4;
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v5 = (void *)((unsigned __int16)v4 | 0x80070000);
    v6 = 1;
  }
  if ( v6 )
  {
    v7 = 1179;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v5,
      v11,
      v12,
      v13);
    goto LABEL_13;
  }
  v8 = RegSetValueExW(hKey[0], L"BannerWidthSetting", 0, 4u, Data, 4u);
  v5 = (void *)v8;
  v9 = v8 < 0;
  if ( v8 > 0 )
  {
    v5 = (void *)((unsigned __int16)v8 | 0x80070000);
    v9 = 1;
  }
  if ( v9 )
  {
    v7 = 1180;
    goto LABEL_11;
  }
  v5 = 0;
LABEL_13:
  v18 = 2;
  if ( hKey[0] )
  {
    v15 = hKey[0];
    v14 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  return v5;
}
