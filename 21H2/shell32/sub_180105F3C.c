/*
 * XREFs of sub_180105F3C @ 0x180105F3C
 * Callers:
 *     sub_180105F10 @ 0x180105F10 (sub_180105F10.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_1800F41AC @ 0x1800F41AC (sub_1800F41AC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180105F3C(__int64 lpMem)
{
  *(_QWORD *)lpMem = &off_1805C3D80;
  sub_1800F41AC(lpMem);
  LocalFree(*(HLOCAL *)(lpMem + 40));
  *(_QWORD *)(lpMem + 40) = 0LL;
  CoTaskMemFree(*(LPVOID *)(lpMem + 72));
  sub_180035558((__int64 *)(lpMem + 112));
  sub_180049370(*(LPVOID *)(lpMem + 80), (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
  sub_18011498C((LPVOID)lpMem);
  return lpMem;
}
