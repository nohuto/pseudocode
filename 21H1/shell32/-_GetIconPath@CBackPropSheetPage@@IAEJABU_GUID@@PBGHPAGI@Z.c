/*
 * XREFs of ?_GetIconPath@CBackPropSheetPage@@IAEJABU_GUID@@PBGHPAGI@Z @ 0x69C93EAD
 * Callers:
 *     ?Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C93270 (-Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __thiscall CBackPropSheetPage::_GetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *pszStr2,
        int a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  const WCHAR *v6; // esi
  va_list v7; // edi
  const WCHAR *v8; // ebx
  const struct _GUID *v10; // [esp+0h] [ebp-14h]
  const struct _GUID *v11; // [esp+4h] [ebp-10h]
  unsigned int v13; // [esp+10h] [ebp-4h]

  v6 = pszStr2;
  if ( !StrCmpICW(L"DefaultValue", pszStr2) )
    v6 = &pszSubIdList;
  v7 = 0;
  v8 = &word_6982AA7C;
  v13 = 0;
  while ( !IsEqualGUID(v10, v11) || StrCmpIW(v6, v8) )
  {
    ++v7;
    v8 += 26;
    v13 += 52;
    if ( v13 >= 0x104 )
      return -2147467259;
  }
  return StringCchPrintfW(
           v7,
           a5,
           260,
           L"%s,%d",
           (char *)this + 1048 * (_DWORD)v7 + 560,
           *((_DWORD *)this + 262 * (_DWORD)v7 + 270));
}
