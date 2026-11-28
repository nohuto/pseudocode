/*
 * XREFs of sub_180268EA0 @ 0x180268EA0
 * Callers:
 *     sub_180155BE0 @ 0x180155BE0 (sub_180155BE0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180268D68 @ 0x180268D68 (sub_180268D68.c)
 */

__int64 __fastcall sub_180268EA0(__int64 lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805D7F30;
  *(_QWORD *)(lpMem + 8) = off_1805D7F88;
  LocalFree(*(HLOCAL *)(lpMem + 72));
  sub_180268D68(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C((LPVOID)lpMem);
  return lpMem;
}
