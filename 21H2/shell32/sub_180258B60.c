/*
 * XREFs of sub_180258B60 @ 0x180258B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_180258B60(__int64 *lpMem, char a2)
{
  sub_180042ACC(lpMem + 7);
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001757C(lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
