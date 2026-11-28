/*
 * XREFs of ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x1802CBE40
 * Callers:
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x1802CBECC (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x1802CC110 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     SHDoesComCatCacheExist @ 0x1802CC344 (SHDoesComCatCacheExist.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _MakeComCatCacheKey(const struct _GUID *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF

  result = SHStringFromGUIDW(a1, v4, 39LL);
  if ( (int)result >= 0 )
    return StringCchPrintfW(
             a2,
             260LL,
             L"%s\\%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\Component Categories64",
             v4,
             L"Enum");
  return result;
}
