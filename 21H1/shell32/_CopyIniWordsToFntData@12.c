/*
 * XREFs of _CopyIniWordsToFntData@12 @ 0x69A12A4E
 * Callers:
 *     _GetFntData@20 @ 0x69A12B60 (_GetFntData@20.c)
 * Callees:
 *     <none>
 */

int __fastcall CopyIniWordsToFntData(_WORD *a1, _WORD *a2, int a3)
{
  int result; // eax
  __int16 v4; // si
  __int16 v5; // ax

  result = 2 * a3;
  v4 = *a2 & 0xC;
  *a1 = v4;
  if ( 2 * a3 > 4 )
  {
    v5 = a2[1];
    a1[4] = v5;
    a1[2] = v5;
    result = (unsigned __int16)a2[2];
    *a1 = v4 | 0x400;
    a1[5] = result;
    a1[3] = result;
  }
  return result;
}
