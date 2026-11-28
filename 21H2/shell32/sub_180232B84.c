/*
 * XREFs of sub_180232B84 @ 0x180232B84
 * Callers:
 *     SHIsFileAvailableOffline @ 0x18023F920 (SHIsFileAvailableOffline.c)
 *     sub_180287FA4 @ 0x180287FA4 (sub_180287FA4.c)
 *     sub_1802880FC @ 0x1802880FC (sub_1802880FC.c)
 *     sub_18045EB64 @ 0x18045EB64 (sub_18045EB64.c)
 *     sub_18045EDC4 @ 0x18045EDC4 (sub_18045EDC4.c)
 *     sub_18045F5C8 @ 0x18045F5C8 (sub_18045F5C8.c)
 *     sub_1805512D8 @ 0x1805512D8 (sub_1805512D8.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180232044 @ 0x180232044 (sub_180232044.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180232B84(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_180114470(0x70uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_180232044((__int64)v4, a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
