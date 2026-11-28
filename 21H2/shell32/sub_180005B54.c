/*
 * XREFs of sub_180005B54 @ 0x180005B54
 * Callers:
 *     sub_1800041E0 @ 0x1800041E0 (sub_1800041E0.c)
 *     sub_180005B20 @ 0x180005B20 (sub_180005B20.c)
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 *     sub_1802ED930 @ 0x1802ED930 (sub_1802ED930.c)
 *     sub_1803170F0 @ 0x1803170F0 (sub_1803170F0.c)
 *     sub_1803425D0 @ 0x1803425D0 (sub_1803425D0.c)
 *     sub_180572948 @ 0x180572948 (sub_180572948.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180005B54(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  _DWORD v5[266]; // [rsp+20h] [rbp-428h] BYREF

  if ( a1 )
  {
    v5[0] = -1;
    memset(&v5[1], 0, 0x410uLL);
    return sub_180005BB0(a1, a2, v5, 1044LL);
  }
  return result;
}
