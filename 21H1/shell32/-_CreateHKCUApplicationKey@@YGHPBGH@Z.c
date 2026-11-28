/*
 * XREFs of ?_CreateHKCUApplicationKey@@YGHPBGH@Z @ 0x69ABADA1
 * Callers:
 *     ?Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z @ 0x69AB80A0 (-Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     _App_IsLFNAware@4 @ 0x69AA19D1 (_App_IsLFNAware@4.c)
 */

BOOL __thiscall _CreateHKCUApplicationKey(WCHAR *this)
{
  int v2; // esi
  LPWSTR FileNameW; // eax
  bool v4; // zf
  const unsigned __int16 *v5; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-628h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-624h]
  unsigned __int16 v9[520]; // [esp+8h] [ebp-620h] BYREF
  unsigned __int16 v10[262]; // [esp+418h] [ebp-210h] BYREF

  v2 = -2147024894;
  if ( PathFileExistsAndAttributesW(this, 0) )
  {
    FileNameW = PathFindFileNameW(this);
    v2 = StringCchPrintfW(
           (va_list)this,
           v10,
           260,
           L"Software\\Classes\\Applications\\%s\\shell\\open\\command",
           FileNameW);
    if ( v2 >= 0 )
    {
      v4 = !App_IsLFNAware(this);
      v5 = L"\"%s\" \"%%1\"";
      if ( v4 )
        v5 = L"\"%s\" %%1";
      v2 = StringCchPrintfW((va_list)this, v9, 520, v5, this);
      if ( v2 >= 0 )
        v2 = SHRegSetString(v10, HKEY_CURRENT_USER, 0, v9, v7, v8);
    }
  }
  return v2 >= 0;
}
