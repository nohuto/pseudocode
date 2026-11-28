/*
 * XREFs of ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8
 * Callers:
 *     sub_18001CB40 @ 0x18001CB40 (sub_18001CB40.c)
 *     sub_18005323C @ 0x18005323C (sub_18005323C.c)
 *     sub_18005AADC @ 0x18005AADC (sub_18005AADC.c)
 *     sub_18005C9D4 @ 0x18005C9D4 (sub_18005C9D4.c)
 *     sub_1800B0104 @ 0x1800B0104 (sub_1800B0104.c)
 *     sub_1800B0780 @ 0x1800B0780 (sub_1800B0780.c)
 *     sub_1800BA0C8 @ 0x1800BA0C8 (sub_1800BA0C8.c)
 *     sub_1800CE5F8 @ 0x1800CE5F8 (sub_1800CE5F8.c)
 *     sub_1800F0820 @ 0x1800F0820 (sub_1800F0820.c)
 *     sub_1801075C4 @ 0x1801075C4 (sub_1801075C4.c)
 *     sub_180107630 @ 0x180107630 (sub_180107630.c)
 *     sub_1801117A0 @ 0x1801117A0 (sub_1801117A0.c)
 *     sub_1803242CC @ 0x1803242CC (sub_1803242CC.c)
 *     sub_1803D839C @ 0x1803D839C (sub_1803D839C.c)
 *     sub_1804041F4 @ 0x1804041F4 (sub_1804041F4.c)
 *     sub_18040B184 @ 0x18040B184 (sub_18040B184.c)
 *     sub_180442BEC @ 0x180442BEC (sub_180442BEC.c)
 *     sub_18048945C @ 0x18048945C (sub_18048945C.c)
 *     sub_1804F316C @ 0x1804F316C (sub_1804F316C.c)
 *     sub_1804F91A8 @ 0x1804F91A8 (sub_1804F91A8.c)
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 *     sub_18052B21C @ 0x18052B21C (sub_18052B21C.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x180114508 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    _guard_dispatch_icall_fptr();
    a1 += a2;
  }
}
