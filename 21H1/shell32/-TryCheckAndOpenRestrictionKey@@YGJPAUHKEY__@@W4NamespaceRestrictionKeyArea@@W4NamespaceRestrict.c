/*
 * XREFs of ?TryCheckAndOpenRestrictionKey@@YGJPAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG3PAPAU1@@Z @ 0x69965E21
 * Callers:
 *     ?TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG2PAPAUHKEY__@@@Z @ 0x69965CD2 (-TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x69A1E72D (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 */

void *__fastcall TryCheckAndOpenRestrictionKey(HKEY a1, int a2, int a3, int a4, const WCHAR *lpValueName, HKEY *a6)
{
  HKEY *v6; // edi
  const WCHAR *v7; // eax
  LSTATUS v8; // eax
  void *v9; // esi
  HKEY v10; // eax
  LSTATUS Value; // eax
  HKEY v12; // eax
  HKEY v13; // ecx
  unsigned int v15; // [esp+0h] [ebp-38h]
  const char *v16; // [esp+4h] [ebp-34h]
  int v17; // [esp+8h] [ebp-30h]
  HKEY phkResult; // [esp+14h] [ebp-24h] BYREF
  char v19; // [esp+18h] [ebp-20h]
  HKEY v20; // [esp+1Ch] [ebp-1Ch] BYREF
  HKEY v21; // [esp+20h] [ebp-18h] BYREF
  HKEY hKey; // [esp+24h] [ebp-14h]
  int v23; // [esp+34h] [ebp-4h]

  v6 = a6;
  v21 = (HKEY)a6;
  *a6 = 0;
  if ( a2 == -1 )
    v7 = 0;
  else
    v7 = (&off_698272BC[2 * a2])[a3];
  hKey = 0;
  v23 = 1;
  phkResult = 0;
  v19 = 1;
  v8 = RegOpenKeyExW(a1, v7, 0, 0x20119u, &phkResult);
  v9 = (void *)v8;
  if ( v8 > 0 )
    v9 = (void *)((unsigned __int16)v8 | 0x80070000);
  if ( v19 )
  {
    v10 = phkResult;
    v20 = phkResult;
    if ( hKey )
    {
      wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset();
      v10 = v20;
    }
    hKey = v10;
    v6 = (HKEY *)v21;
  }
  if ( (int)v9 >= 0 )
  {
    if ( lpValueName )
    {
      Value = RegQueryValueExW(hKey, lpValueName, 0, 0, 0, 0);
      v9 = (void *)Value;
      if ( Value > 0 )
        v9 = (void *)((unsigned __int16)Value | 0x80070000);
    }
  }
  if ( v9 == (void *)-2147024894 )
  {
    v12 = hKey;
  }
  else
  {
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v9,
        v15,
        v16,
        v17);
      v12 = hKey;
      goto LABEL_20;
    }
    v13 = hKey;
    v12 = 0;
    hKey = 0;
    *v6 = v13;
  }
  v9 = 0;
LABEL_20:
  v23 = -1;
  if ( v12 )
  {
    v20 = (HKEY)RegCloseKey;
    v21 = v12;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v21);
  }
  return v9;
}
