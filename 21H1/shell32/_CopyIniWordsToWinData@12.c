/*
 * XREFs of _CopyIniWordsToWinData@12 @ 0x69A12A8E
 * Callers:
 *     _GetWinData@20 @ 0x69A139A0 (_GetWinData@20.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

void *__fastcall CopyIniWordsToWinData(_WORD *a1, _WORD *a2, int a3)
{
  __int16 v4; // ax
  __int16 v5; // cx
  void *result; // eax
  unsigned int v7; // eax
  size_t v8; // [esp-4h] [ebp-Ch]

  v4 = a1[1] & 0xFFFE;
  v5 = *a2 & 3;
  *a1 = v5;
  a1[1] = v4;
  if ( (v5 & 1) == 0 )
    a1[1] = v4 | 1;
  result = (void *)(2 * a3);
  if ( 2 * a3 > 6 )
  {
    v7 = (unsigned int)result - 6;
    if ( v7 >= 0xB6 )
      v7 = 182;
    LODWORD(v8) = v7;
    return memcpy(a1 + 6, a2 + 3, v8);
  }
  return result;
}
