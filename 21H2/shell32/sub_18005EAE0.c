/*
 * XREFs of sub_18005EAE0 @ 0x18005EAE0
 * Callers:
 *     sub_18005D440 @ 0x18005D440 (sub_18005D440.c)
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_18007C714 @ 0x18007C714 (sub_18007C714.c)
 *     sub_18007E5B0 @ 0x18007E5B0 (sub_18007E5B0.c)
 *     sub_18007EB04 @ 0x18007EB04 (sub_18007EB04.c)
 *     sub_18014F8D4 @ 0x18014F8D4 (sub_18014F8D4.c)
 *     sub_180224BC0 @ 0x180224BC0 (sub_180224BC0.c)
 *     sub_1802A3324 @ 0x1802A3324 (sub_1802A3324.c)
 *     sub_1802B4770 @ 0x1802B4770 (sub_1802B4770.c)
 *     sub_1802CCE10 @ 0x1802CCE10 (sub_1802CCE10.c)
 *     sub_1802CCFFC @ 0x1802CCFFC (sub_1802CCFFC.c)
 *     sub_180351460 @ 0x180351460 (sub_180351460.c)
 *     sub_1803514C0 @ 0x1803514C0 (sub_1803514C0.c)
 *     sub_1803B07A4 @ 0x1803B07A4 (sub_1803B07A4.c)
 *     sub_1803B0900 @ 0x1803B0900 (sub_1803B0900.c)
 *     sub_1803B09E0 @ 0x1803B09E0 (sub_1803B09E0.c)
 *     sub_1803B0A80 @ 0x1803B0A80 (sub_1803B0A80.c)
 *     sub_1803B0B50 @ 0x1803B0B50 (sub_1803B0B50.c)
 *     sub_1803B0C90 @ 0x1803B0C90 (sub_1803B0C90.c)
 *     sub_1803B0D50 @ 0x1803B0D50 (sub_1803B0D50.c)
 *     sub_1803D715C @ 0x1803D715C (sub_1803D715C.c)
 *     sub_180506630 @ 0x180506630 (sub_180506630.c)
 *     sub_180506874 @ 0x180506874 (sub_180506874.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_18005EAE0(__int64 a1, int a2, void *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && a2 >= 0 && a2 < *(_DWORD *)a1 )
  {
    memcpy(
      a3,
      (const void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)(a1 + 20) * a2)),
      *(unsigned int *)(a1 + 20));
    return 1LL;
  }
  return result;
}
