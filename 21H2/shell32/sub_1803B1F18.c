/*
 * XREFs of sub_1803B1F18 @ 0x1803B1F18
 * Callers:
 *     sub_1803B6640 @ 0x1803B6640 (sub_1803B6640.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803B65B8 @ 0x1803B65B8 (sub_1803B65B8.c)
 */

LPVOID __fastcall sub_1803B1F18(LPVOID lpMem)
{
  void *v2; // rcx

  *(_QWORD *)lpMem = off_1805E2BC0;
  *((_QWORD *)lpMem + 1) = off_1805E2B90;
  v2 = (void *)*((_QWORD *)lpMem + 4);
  if ( v2 )
    sub_1803B65B8(v2);
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  sub_18011498C(lpMem);
  return lpMem;
}
