/*
 * XREFs of ?_GetUnderlineStyles@@YGKXZ @ 0x699527CD
 * Callers:
 *     ?_UpdateUnderlines@CListViewHost@@AAEXXZ @ 0x69952796 (-_UpdateUnderlines@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall _GetUnderlineStyles()
{
  int v0; // esi
  int v1; // eax
  int pvData; // [esp+4h] [ebp-1Ch] BYREF
  DWORD pcbData; // [esp+8h] [ebp-18h] BYREF
  WCHAR pszStr1[8]; // [esp+Ch] [ebp-14h] BYREF

  pcbData = 4;
  v0 = 0;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"IconUnderline",
         24,
         0,
         &pvData,
         &pcbData) )
  {
    v1 = 2;
    pvData = 2;
  }
  else
  {
    v1 = pvData;
  }
  if ( v1 == 3 )
  {
    pcbData = 16;
    SHRegGetValueFromHKCUHKLM(
      L"Software\\Microsoft\\Internet Explorer\\Main",
      L"Anchor Underline",
      2,
      0,
      pszStr1,
      &pcbData);
    if ( StrCmpICW(pszStr1, L"hover") )
      v1 = StrCmpICW(pszStr1, L"no") == 0;
    else
      v1 = 2;
  }
  if ( !v1 )
    return 6144;
  if ( v1 == 2 )
    return 2048;
  return v0;
}
