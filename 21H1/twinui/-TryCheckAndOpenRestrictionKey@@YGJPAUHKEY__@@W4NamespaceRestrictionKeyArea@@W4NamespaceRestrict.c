/*
 * XREFs of ?TryCheckAndOpenRestrictionKey@@YGJPAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG3PAPAU1@@Z @ 0x10339A15
 * Callers:
 *     ?TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG2PAPAUHKEY__@@@Z @ 0x10339CCE (-TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x101C8AA3 (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 */

void *__fastcall TryCheckAndOpenRestrictionKey(
        HKEY a1,
        int a2,
        int a3,
        const WCHAR *lpSubKey,
        const WCHAR *lpValueName,
        HKEY *a6)
{
  LSTATUS v7; // eax
  void *v8; // esi
  HKEY v9; // eax
  LSTATUS Value; // eax
  HKEY v11; // eax
  unsigned int v13; // [esp+0h] [ebp-34h]
  const char *v14; // [esp+4h] [ebp-30h]
  int v15; // [esp+8h] [ebp-2Ch]
  HKEY phkResult; // [esp+14h] [ebp-20h] BYREF
  char v17; // [esp+18h] [ebp-1Ch]
  LSTATUS (__stdcall *v18)(HKEY); // [esp+1Ch] [ebp-18h] BYREF
  HKEY v19; // [esp+20h] [ebp-14h] BYREF
  HKEY hKey; // [esp+24h] [ebp-10h]
  int v21; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  *a6 = 0;
  if ( a2 != -1 )
    lpSubKey = (const WCHAR *)(&off_10024EFC[2 * a2])[a3];
  hKey = 0;
  v21 = 2;
  phkResult = 0;
  v17 = 1;
  v7 = RegOpenKeyExW(a1, lpSubKey, 0, 0x20119u, &phkResult);
  v8 = (void *)v7;
  if ( v7 > 0 )
    v8 = (void *)((unsigned __int16)v7 | 0x80070000);
  LOBYTE(v21) = 1;
  if ( v17 )
  {
    v9 = phkResult;
    v19 = phkResult;
    if ( hKey )
    {
      wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(hKey);
      v9 = v19;
    }
    hKey = v9;
  }
  if ( (int)v8 >= 0 )
  {
    if ( lpValueName )
    {
      Value = RegQueryValueExW(hKey, lpValueName, 0, 0, 0, 0);
      v8 = (void *)Value;
      if ( Value > 0 )
        v8 = (void *)((unsigned __int16)Value | 0x80070000);
    }
  }
  if ( v8 != (void *)-2147024894 )
  {
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        157,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v8,
        v13,
        v14,
        v15);
      goto LABEL_19;
    }
    v11 = hKey;
    hKey = 0;
    *a6 = v11;
  }
  v8 = 0;
LABEL_19:
  v21 = 3;
  if ( hKey )
  {
    v19 = hKey;
    v18 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
  }
  return v8;
}
