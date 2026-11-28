/*
 * XREFs of ?GetFirstRunTelemetryCorrelationId@@YG?AU_GUID@@XZ @ 0x103F56F0
 * Callers:
 *     ?Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z @ 0x103F5DE8 (-Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 */

struct _GUID *__stdcall GetFirstRunTelemetryCorrelationId(struct _GUID *__return_ptr retstr)
{
  HKEY *v1; // eax
  LSTATUS v2; // eax
  bool v3; // sf
  DWORD Type; // [esp+20h] [ebp-2Ch] BYREF
  DWORD cbData; // [esp+24h] [ebp-28h] BYREF
  HKEY hKey; // [esp+28h] [ebp-24h] BYREF
  struct _GUID Data; // [esp+2Ch] [ebp-20h] BYREF
  int v9; // [esp+48h] [ebp-4h]

  memset(&Data, 0, sizeof(Data));
  hKey = 0;
  v9 = 1;
  v1 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\TelemetryCorrelation",
         0,
         0x20019u,
         v1) >= 0 )
  {
    Type = 3;
    cbData = 16;
    v2 = RegQueryValueExW(hKey, L"FirstRunCorrelationID", 0, &Type, (LPBYTE)&Data, &cbData);
    v3 = v2 < 0;
    if ( v2 > 0 )
      v3 = 1;
    if ( v3 )
      memset(&Data, 0, sizeof(Data));
  }
  *retstr = Data;
  v9 = 2;
  if ( hKey )
  {
    Type = (DWORD)hKey;
    cbData = (DWORD)RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&cbData, &Type);
  }
  return retstr;
}
