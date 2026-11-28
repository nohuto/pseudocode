/*
 * XREFs of sub_1800EE060 @ 0x1800EE060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1800EE060(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805B8B38;
  *((_QWORD *)lpMem + 25) = off_1805B6E50;
  *((_QWORD *)lpMem + 26) = off_1805B8B10;
  *((_QWORD *)lpMem + 28) = off_1805B8AE0;
  sub_180034C40((__int64 *)lpMem + 31);
  CoTaskMemFree(*((LPVOID *)lpMem + 32));
  sub_180034C18((__int64 *)lpMem + 27);
  sub_180034C40((__int64 *)lpMem + 33);
  sub_1800F0414(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
