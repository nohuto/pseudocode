/*
 * XREFs of ??0ScaleFactorInfo@@QAE@PBG@Z @ 0x1010BF86
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x10124C50 (-Run@-$CTaskWrapper@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SGXXZ @ 0x103EAA43 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SGXXZ.c)
 * Callees:
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YGJPBGPAPAUHKEY__@@@Z @ 0x1010C04C (-OpenSystemDataRegistryPathForCurrentUser@@YGJPBGPAPAUHKEY__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?OpenSystemDataRegistryPathForUser@@YGJPBG0PAPAUHKEY__@@@Z @ 0x104087EB (-OpenSystemDataRegistryPathForUser@@YGJPBG0PAPAUHKEY__@@@Z.c)
 */

ScaleFactorInfo *__thiscall ScaleFactorInfo::ScaleFactorInfo(ScaleFactorInfo *this, const unsigned __int16 *a2)
{
  int v3; // eax
  HKEY *v4; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-28h]
  HKEY *v7; // [esp+4h] [ebp-24h]
  DWORD cbData; // [esp+10h] [ebp-18h] BYREF
  DWORD Type; // [esp+14h] [ebp-14h] BYREF
  HKEY hKey[3]; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 88) = 0;
  *((_BYTE *)this + 356) = 0;
  hKey[0] = 0;
  v11 = 1;
  if ( *((_DWORD *)this + 88) )
  {
    v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
    v3 = OpenSystemDataRegistryPathForUser(v4, v6, v7);
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
    v3 = OpenSystemDataRegistryPathForCurrentUser(v6, v7);
  }
  if ( v3 >= 0 )
  {
    Type = 0;
    cbData = 320;
    if ( !RegQueryValueExW(hKey[0], L"ScaleFactors", 0, &Type, (LPBYTE)this + 32, &cbData)
      && Type == 3
      && (cbData & 0x1F) == 0 )
    {
      *(_DWORD *)this = cbData >> 5;
    }
  }
  v11 = 2;
  if ( hKey[0] )
  {
    cbData = (DWORD)hKey[0];
    Type = (DWORD)RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&Type, &cbData);
  }
  return this;
}
