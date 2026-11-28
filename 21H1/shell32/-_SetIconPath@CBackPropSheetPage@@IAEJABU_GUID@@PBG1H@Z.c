/*
 * XREFs of ?_SetIconPath@CBackPropSheetPage@@IAEJABU_GUID@@PBG1H@Z @ 0x69C94AC2
 * Callers:
 *     ?Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69C93670 (-Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CBackPropSheetPage::_SetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *pszStr2,
        unsigned __int16 *a4,
        int a5)
{
  const WCHAR *v5; // esi
  const WCHAR *v6; // edi
  int v7; // ebx
  unsigned __int16 *v9; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-220h]
  const struct _GUID *v12; // [esp+4h] [ebp-21Ch]
  unsigned int v14; // [esp+10h] [ebp-210h]
  char v15[520]; // [esp+14h] [ebp-20Ch] BYREF

  v5 = pszStr2;
  if ( !StrCmpICW(L"DefaultValue", pszStr2) )
    v5 = &pszSubIdList;
  v6 = &word_6982AA7C;
  v7 = 0;
  v14 = 0;
  while ( !IsEqualGUID(v11, v12) || StrCmpIW(v5, v6) )
  {
    ++v7;
    v6 += 26;
    v14 += 52;
    if ( v14 >= 0x104 )
      return -2147467259;
  }
  v9 = a4;
  if ( !a4 || !*a4 )
  {
    if ( !SHExpandEnvironmentStringsW((&off_6982AAA4)[13 * v7], v15, 260) )
      StringCchCopyW(260, v15, (&off_6982AAA4)[13 * v7], (unsigned int)v11, (const unsigned __int16 *)v12);
    a5 = dword_6982AAA8[13 * v7];
    v9 = (unsigned __int16 *)v15;
  }
  StringCchCopyW(260, (char *)this + 1048 * v7 + 560, v9, (unsigned int)v11, (const unsigned __int16 *)v12);
  *((_DWORD *)this + 262 * v7 + 270) = a5;
  return 0;
}
