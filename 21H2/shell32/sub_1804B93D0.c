/*
 * XREFs of sub_1804B93D0 @ 0x1804B93D0
 * Callers:
 *     sub_1804B9AC8 @ 0x1804B9AC8 (sub_1804B9AC8.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804BA5A8 @ 0x1804BA5A8 (sub_1804BA5A8.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall sub_1804B93D0(HLOCAL *lpMem)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_1804BA5A8();
  LocalFree(lpMem[20]);
  LocalFree(lpMem[21]);
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  --*(_DWORD *)(v3 + 1468);
  sub_18011498C(lpMem);
  return lpMem;
}
