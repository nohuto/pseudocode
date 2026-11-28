/*
 * XREFs of sub_1803C1C14 @ 0x1803C1C14
 * Callers:
 *     sub_1803C4230 @ 0x1803C4230 (sub_1803C4230.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1803C1C14(LPVOID lpMem)
{
  void *v2; // rcx

  *(_QWORD *)lpMem = &off_1805E2F38;
  *((_QWORD *)lpMem + 1) = off_1805E2F08;
  *((_QWORD *)lpMem + 2) = off_1805E2EE8;
  CoTaskMemFree(*((LPVOID *)lpMem + 5));
  sub_180034C18((__int64 *)lpMem + 4);
  sub_180034C40((__int64 *)lpMem + 6);
  v2 = (void *)*((_QWORD *)lpMem + 7);
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_1803C4BC0, 0LL);
    *((_QWORD *)lpMem + 7) = 0LL;
  }
  sub_18011498C(lpMem);
  return lpMem;
}
