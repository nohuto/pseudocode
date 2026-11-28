/*
 * XREFs of _SHDoesComCatCacheExist@8 @ 0x69AD5B9C
 * Callers:
 *     ?_BuildCacheIfNecessary@@YGJABU_GUID@@H@Z @ 0x69AD55B6 (-_BuildCacheIfNecessary@@YGJABU_GUID@@H@Z.c)
 *     ?_WriteClassesOfCategories@@YGJKPBU_GUID@@K0H@Z @ 0x69AD5948 (-_WriteClassesOfCategories@@YGJKPBU_GUID@@K0H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_MakeComCatCacheKey@@YGJABU_GUID@@PAGK@Z @ 0x69AD5786 (-_MakeComCatCacheKey@@YGJABU_GUID@@PAGK@Z.c)
 */

BOOL __fastcall SHDoesComCatCacheExist(struct _GUID *a1, va_list a2)
{
  int ComCatCacheKey; // esi
  const WCHAR *v4; // eax
  unsigned __int16 *v6; // [esp+0h] [ebp-218h]
  unsigned int v7; // [esp+4h] [ebp-214h]
  DWORD pcbData; // [esp+8h] [ebp-210h] BYREF
  WCHAR pszSubKey[260]; // [esp+Ch] [ebp-20Ch] BYREF

  ComCatCacheKey = _MakeComCatCacheKey(pszSubKey, (int)a1, a2, a1, v6, v7);
  if ( ComCatCacheKey >= 0 )
  {
    ComCatCacheKey = 1;
    pcbData = 0;
    v4 = L"Implementing";
    if ( !a2 )
      v4 = L"Requiring";
    if ( !SHRegGetValueW(HKEY_CURRENT_USER, pszSubKey, v4, 8, 0, 0, &pcbData) )
      return pcbData < 0x1C;
  }
  return ComCatCacheKey;
}
