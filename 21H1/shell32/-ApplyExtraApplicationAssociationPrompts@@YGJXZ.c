/*
 * XREFs of ?ApplyExtraApplicationAssociationPrompts@@YGJXZ @ 0x69BD74EB
 * Callers:
 *     ?ApplyExtraPrompts@@YGJXZ @ 0x69BD75A3 (-ApplyExtraPrompts@@YGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__stdcall ApplyExtraApplicationAssociationPrompts()
{
  int v0; // ebx
  HKEY *v1; // eax
  LSTATUS Key; // eax
  void *v3; // esi
  bool v4; // sf
  const WCHAR **v5; // edi
  const unsigned __int16 *v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  LSTATUS (__stdcall *v10)(HKEY); // [esp+10h] [ebp-1Ch] BYREF
  HKEY v11; // [esp+14h] [ebp-18h] BYREF
  HKEY v12[4]; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  v0 = 0;
  v12[0] = 0;
  v13 = 0;
  v1 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v12);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
          0,
          0,
          0,
          3u,
          0,
          v1,
          0);
  v3 = (void *)Key;
  v4 = Key < 0;
  if ( Key > 0 )
  {
    v3 = (void *)((unsigned __int16)Key | 0x80070000);
    v4 = 1;
  }
  if ( v4 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v3,
      (unsigned int)v7,
      v8,
      v9);
  }
  else
  {
    v5 = (const WCHAR **)off_69829370;
    do
    {
      SHRegSetDWORD(0, v12[0], *v5, 0, v7, (unsigned int)v8);
      ++v0;
      ++v5;
    }
    while ( v0 != (&dword_698296FC < (int *)off_69829370 ? 0 : 227) );
    v3 = 0;
  }
  v13 = -1;
  if ( v12[0] )
  {
    v11 = v12[0];
    v10 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return v3;
}
