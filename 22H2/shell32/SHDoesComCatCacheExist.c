/*
 * XREFs of SHDoesComCatCacheExist @ 0x1802CC344
 * Callers:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x1802CBBC0 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x1802CC058 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x1802CBE40 (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 */

__int64 __fastcall SHDoesComCatCacheExist(const struct _GUID *a1, int a2)
{
  int ComCatCacheKey; // ebx
  const WCHAR *v4; // r8
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszSubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  ComCatCacheKey = _MakeComCatCacheKey(a1, pszSubKey);
  if ( ComCatCacheKey >= 0 )
  {
    pcbData[0] = 0;
    v4 = L"Implementing";
    ComCatCacheKey = 1;
    if ( !a2 )
      v4 = L"Requiring";
    if ( !SHRegGetValueW(HKEY_CURRENT_USER, pszSubKey, v4, 8, 0LL, 0LL, pcbData) )
      return pcbData[0] < 0x1C;
  }
  return (unsigned int)ComCatCacheKey;
}
