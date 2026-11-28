/*
 * XREFs of sub_18027E3C0 @ 0x18027E3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18027E3C0(LPVOID lpMem, char a2)
{
  sub_180055200((__int64)lpMem + 48);
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001757C((__int64 *)lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
