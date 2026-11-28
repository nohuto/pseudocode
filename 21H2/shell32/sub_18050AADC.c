/*
 * XREFs of sub_18050AADC @ 0x18050AADC
 * Callers:
 *     sub_1804EE4F4 @ 0x1804EE4F4 (sub_1804EE4F4.c)
 * Callees:
 *     sub_180037680 @ 0x180037680 (sub_180037680.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_18050AF2C @ 0x18050AF2C (sub_18050AF2C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18050AADC(__int64 a1)
{
  int v2; // edi

  *(_QWORD *)a1 = &off_1805C0928;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = &off_1805CEFE0;
  *(_OWORD *)(a1 + 24) = xmmword_180624C90;
  *(_QWORD *)a1 = off_1805F1920;
  *(_QWORD *)(a1 + 16) = off_1805F1950;
  *(_QWORD *)(a1 + 40) = off_1805F1978;
  *(_QWORD *)(a1 + 48) = off_1805F18F8;
  v2 = 1;
  *(_DWORD *)(a1 + 5472) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 5480) = 0LL;
  *(_QWORD *)(a1 + 5504) = 0LL;
  *(_QWORD *)(a1 + 5488) = 0LL;
  *(_QWORD *)(a1 + 5496) = 0LL;
  *(_QWORD *)(a1 + 5560) = 0LL;
  *(_QWORD *)(a1 + 5528) = 0LL;
  *(_QWORD *)(a1 + 5552) = 0LL;
  *(_DWORD *)(a1 + 5520) = 0;
  *(_DWORD *)(a1 + 5456) = 0;
  *(_QWORD *)(a1 + 5536) = 0LL;
  if ( SHRestricted(REST_NOCHANGINGWALLPAPER) || (unsigned int)sub_180037680(0) || (unsigned int)sub_180037680(1) )
    v2 = 0;
  *(_DWORD *)(a1 + 5464) = v2;
  dword_180700DFC = 39;
  sub_18050AF2C(&qword_180703C30);
  *(_QWORD *)(a1 + 5568) = 0LL;
  *(_DWORD *)(a1 + 5544) = 0;
  return a1;
}
