/*
 * XREFs of ?_ReadWindowWidthFromRegistry@CMiracastBannerExperienceManager@@AAEJXZ @ 0x1024578C
 * Callers:
 *     ?Initialize@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244710 (-Initialize@CMiracastBannerExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 */

void *__thiscall CMiracastBannerExperienceManager::_ReadWindowWidthFromRegistry(CMiracastBannerExperienceManager *this)
{
  HKEY *v2; // eax
  LSTATUS v3; // eax
  void *v4; // esi
  bool v5; // sf
  unsigned int v7; // [esp+0h] [ebp-38h]
  const char *v8; // [esp+4h] [ebp-34h]
  int v9; // [esp+8h] [ebp-30h]
  LSTATUS (__stdcall *v10)(HKEY); // [esp+14h] [ebp-24h] BYREF
  HKEY v11; // [esp+18h] [ebp-20h] BYREF
  DWORD cbData; // [esp+1Ch] [ebp-1Ch] BYREF
  BYTE Data[4]; // [esp+20h] [ebp-18h] BYREF
  DWORD Type; // [esp+24h] [ebp-14h] BYREF
  HKEY hKey[3]; // [esp+28h] [ebp-10h] BYREF
  int v16; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  hKey[0] = 0;
  v16 = 1;
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows Media Foundation\\Miracast", 0, 0x20019u, v2);
  v4 = (void *)v3;
  v5 = v3 < 0;
  if ( v3 > 0 )
  {
    v4 = (void *)((unsigned __int16)v3 | 0x80070000);
    v5 = 1;
  }
  if ( v5 )
  {
    wil::details::in1diag3::Return_Hr(
      1143,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v4,
      v7,
      v8,
      v9);
  }
  else
  {
    Type = 0;
    *(_DWORD *)Data = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hKey[0], L"BannerWidthSetting", 0, &Type, Data, &cbData) && Type == 4 )
      *((_DWORD *)this + 60) = *(_DWORD *)Data;
    if ( *((_DWORD *)this + 60) <= *((_DWORD *)this + 65) )
      *((_BYTE *)this + 147) = 1;
    v4 = 0;
  }
  v16 = 2;
  if ( hKey[0] )
  {
    v11 = hKey[0];
    v10 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return v4;
}
