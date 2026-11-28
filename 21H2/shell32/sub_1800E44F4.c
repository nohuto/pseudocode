/*
 * XREFs of sub_1800E44F4 @ 0x1800E44F4
 * Callers:
 *     sub_1800E3BF0 @ 0x1800E3BF0 (sub_1800E3BF0.c)
 *     sub_1800E4440 @ 0x1800E4440 (sub_1800E4440.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1800E44F4(LPVOID lpMem)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)*((_QWORD *)lpMem + 2);
  if ( v2 )
    LocalFree(v2);
  v3 = (void *)*((_QWORD *)lpMem + 6);
  if ( v3 )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)lpMem + 7);
  if ( v4 )
    CloseHandle(v4);
  CoTaskMemFree(*((LPVOID *)lpMem + 1));
  sub_180034C40((__int64 *)lpMem + 3);
  sub_180034C40((__int64 *)lpMem + 4);
  sub_18011498C(lpMem);
  return lpMem;
}
