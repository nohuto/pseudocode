/*
 * XREFs of sub_1801D65F0 @ 0x1801D65F0
 * Callers:
 *     sub_18028B5CC @ 0x18028B5CC (sub_18028B5CC.c)
 * Callees:
 *     sub_180095AD0 @ 0x180095AD0 (sub_180095AD0.c)
 *     sub_1801D6678 @ 0x1801D6678 (sub_1801D6678.c)
 */

__int64 __fastcall sub_1801D65F0(LPCWSTR pszPath)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = sub_1801D6678(pszPath);
  if ( v2 == 1684890414 )
    return 17744;
  if ( v2 == 1702389038 )
    return (unsigned int)sub_180095AD0(pszPath);
  if ( v2 != 1836016430 )
  {
    if ( v2 != 1952539182 )
      return 0;
    return 17744;
  }
  v3 = 0;
  if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) )
    return 23117;
  return v3;
}
