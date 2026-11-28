/*
 * XREFs of sub_18047A0A0 @ 0x18047A0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_18047A0A0(__int64 *lpMem, char a2)
{
  sub_18001757C(lpMem + 4);
  *((_DWORD *)lpMem + 7) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
