/*
 * XREFs of sub_180597050 @ 0x180597050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

__int64 *__fastcall sub_180597050(__int64 *lpMem, char a2)
{
  sub_18001757C(lpMem + 3);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
