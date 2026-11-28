/*
 * XREFs of sub_180042ACC @ 0x180042ACC
 * Callers:
 *     sub_1800283A0 @ 0x1800283A0 (sub_1800283A0.c)
 *     sub_180041768 @ 0x180041768 (sub_180041768.c)
 *     sub_180041E3C @ 0x180041E3C (sub_180041E3C.c)
 *     sub_1800424F0 @ 0x1800424F0 (sub_1800424F0.c)
 *     sub_1801DCFCC @ 0x1801DCFCC (sub_1801DCFCC.c)
 *     sub_1801DD074 @ 0x1801DD074 (sub_1801DD074.c)
 *     sub_1801DD3BC @ 0x1801DD3BC (sub_1801DD3BC.c)
 *     sub_1801DE41C @ 0x1801DE41C (sub_1801DE41C.c)
 *     sub_1801DE580 @ 0x1801DE580 (sub_1801DE580.c)
 *     sub_180258B60 @ 0x180258B60 (sub_180258B60.c)
 *     sub_1802B87D0 @ 0x1802B87D0 (sub_1802B87D0.c)
 *     sub_1804234F0 @ 0x1804234F0 (sub_1804234F0.c)
 *     sub_180462C50 @ 0x180462C50 (sub_180462C50.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_1804E0150 @ 0x1804E0150 (sub_1804E0150.c)
 *     sub_1804E5414 @ 0x1804E5414 (sub_1804E5414.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 *     sub_1805A07F0 @ 0x1805A07F0 (sub_1805A07F0.c)
 *     sub_1805A0C20 @ 0x1805A0C20 (sub_1805A0C20.c)
 * Callees:
 *     sub_180056AEC @ 0x180056AEC (sub_180056AEC.c)
 */

__int64 __fastcall sub_180042ACC(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_180056AEC(v1);
  return result;
}
