/*
 * XREFs of sub_180467060 @ 0x180467060
 * Callers:
 *     sub_18046D998 @ 0x18046D998 (sub_18046D998.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180462960 @ 0x180462960 (sub_180462960.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180467060(_DWORD *lpMem)
{
  bool v2; // zf
  unsigned int v3; // edi

  v2 = lpMem[2]-- == 1;
  v3 = lpMem[2];
  if ( v2 )
  {
    *(_QWORD *)lpMem = off_1805EB678;
    sub_180055200((__int64)(lpMem + 24));
    sub_180462960((__int64)(lpMem + 14));
    sub_180462960((__int64)(lpMem + 4));
    sub_18011498C(lpMem);
  }
  return v3;
}
