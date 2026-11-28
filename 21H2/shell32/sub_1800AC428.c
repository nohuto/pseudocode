/*
 * XREFs of sub_1800AC428 @ 0x1800AC428
 * Callers:
 *     sub_180033F20 @ 0x180033F20 (sub_180033F20.c)
 *     sub_1800AB754 @ 0x1800AB754 (sub_1800AB754.c)
 *     sub_1802DB5D8 @ 0x1802DB5D8 (sub_1802DB5D8.c)
 * Callees:
 *     sub_1800AC484 @ 0x1800AC484 (sub_1800AC484.c)
 */

__int64 __fastcall sub_1800AC428(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pszPath)
    || PathIsRelativeW(pszPath)
    || !(unsigned int)sub_1800AC484(pszPath) )
  {
    return 1;
  }
  return v2;
}
