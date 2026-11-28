/*
 * XREFs of sub_1805223B0 @ 0x1805223B0
 * Callers:
 *     sub_180522B90 @ 0x180522B90 (sub_180522B90.c)
 *     sub_180522CCC @ 0x180522CCC (sub_180522CCC.c)
 *     sub_180522E30 @ 0x180522E30 (sub_180522E30.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_50 @ 0x180513484 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_50.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1805223B0(LPVOID lpMem)
{
  CoTaskMemFree(*((LPVOID *)lpMem + 1));
  CoTaskMemFree(*((LPVOID *)lpMem + 2));
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  std::stringbuf::~stringbuf((_QWORD *)lpMem + 5);
  sub_180018090((__int64 *)lpMem + 4);
  sub_18011498C(lpMem);
  return lpMem;
}
