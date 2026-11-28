/*
 * XREFs of sub_18012ECF0 @ 0x18012ECF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void **__fastcall sub_18012ECF0(void **lpMem, char a2)
{
  sub_1800AEBD0(lpMem + 3);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
