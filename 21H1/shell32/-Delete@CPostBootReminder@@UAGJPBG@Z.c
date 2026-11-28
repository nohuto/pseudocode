/*
 * XREFs of ?Delete@CPostBootReminder@@UAGJPBG@Z @ 0x69B5C2C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CPostBootReminder::Delete(CPostBootReminder *this, LPCWSTR pszSubKey)
{
  int v2; // esi
  HKEY *v3; // eax
  LSTATUS (__stdcall *v5)(HKEY); // [esp+10h] [ebp-1Ch] BYREF
  HKEY v6; // [esp+14h] [ebp-18h] BYREF
  HKEY hkey[4]; // [esp+18h] [ebp-14h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v2 = 0;
  hkey[0] = 0;
  v8 = 0;
  v3 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
  if ( RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
         0,
         0x20006u,
         v3) )
  {
    v2 = 1;
  }
  else
  {
    SHDeleteKeyW(hkey[0], pszSubKey);
  }
  v8 = -1;
  if ( hkey[0] )
  {
    v6 = hkey[0];
    v5 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  return v2;
}
