/*
 * XREFs of SHELL32_757 @ 0x180107810
 * Callers:
 *     sub_1800F3C4C @ 0x1800F3C4C (sub_1800F3C4C.c)
 *     sub_1800F5DD0 @ 0x1800F5DD0 (sub_1800F5DD0.c)
 *     sub_1800F6740 @ 0x1800F6740 (sub_1800F6740.c)
 *     sub_1801076A8 @ 0x1801076A8 (sub_1801076A8.c)
 *     sub_180132750 @ 0x180132750 (sub_180132750.c)
 *     sub_1801ED250 @ 0x1801ED250 (sub_1801ED250.c)
 *     sub_180234120 @ 0x180234120 (sub_180234120.c)
 *     sub_180238060 @ 0x180238060 (sub_180238060.c)
 *     sub_180279188 @ 0x180279188 (sub_180279188.c)
 *     sub_18027B0AC @ 0x18027B0AC (sub_18027B0AC.c)
 *     SHELL32_186 @ 0x180296EF0 (SHELL32_186.c)
 *     sub_1802AA234 @ 0x1802AA234 (sub_1802AA234.c)
 *     sub_1802ABD08 @ 0x1802ABD08 (sub_1802ABD08.c)
 *     sub_1802BFC00 @ 0x1802BFC00 (sub_1802BFC00.c)
 *     sub_1802D4FC0 @ 0x1802D4FC0 (sub_1802D4FC0.c)
 *     sub_1802D5890 @ 0x1802D5890 (sub_1802D5890.c)
 *     sub_1802EE5F0 @ 0x1802EE5F0 (sub_1802EE5F0.c)
 *     sub_1802EEC44 @ 0x1802EEC44 (sub_1802EEC44.c)
 *     sub_1802EF7BC @ 0x1802EF7BC (sub_1802EF7BC.c)
 *     sub_180363E10 @ 0x180363E10 (sub_180363E10.c)
 *     sub_180365920 @ 0x180365920 (sub_180365920.c)
 *     sub_180383F90 @ 0x180383F90 (sub_180383F90.c)
 *     sub_180384FE0 @ 0x180384FE0 (sub_180384FE0.c)
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 *     sub_180386334 @ 0x180386334 (sub_180386334.c)
 *     sub_1803869A0 @ 0x1803869A0 (sub_1803869A0.c)
 *     sub_18038745C @ 0x18038745C (sub_18038745C.c)
 *     sub_180388810 @ 0x180388810 (sub_180388810.c)
 *     sub_18038BA0C @ 0x18038BA0C (sub_18038BA0C.c)
 *     sub_180399208 @ 0x180399208 (sub_180399208.c)
 *     sub_18039A230 @ 0x18039A230 (sub_18039A230.c)
 *     sub_1803AC7F4 @ 0x1803AC7F4 (sub_1803AC7F4.c)
 *     sub_1803AC9E4 @ 0x1803AC9E4 (sub_1803AC9E4.c)
 *     sub_1804A2F40 @ 0x1804A2F40 (sub_1804A2F40.c)
 *     sub_1804A3900 @ 0x1804A3900 (sub_1804A3900.c)
 *     sub_1804A3BE0 @ 0x1804A3BE0 (sub_1804A3BE0.c)
 *     sub_1804A3DCC @ 0x1804A3DCC (sub_1804A3DCC.c)
 *     sub_1804A6C70 @ 0x1804A6C70 (sub_1804A6C70.c)
 *     sub_1804AEFEC @ 0x1804AEFEC (sub_1804AEFEC.c)
 *     sub_1804CE768 @ 0x1804CE768 (sub_1804CE768.c)
 *     sub_1804D1E04 @ 0x1804D1E04 (sub_1804D1E04.c)
 *     sub_1804DDE58 @ 0x1804DDE58 (sub_1804DDE58.c)
 *     sub_180552D14 @ 0x180552D14 (sub_180552D14.c)
 *     sub_1805618A0 @ 0x1805618A0 (sub_1805618A0.c)
 *     sub_180562180 @ 0x180562180 (sub_180562180.c)
 *     sub_1805636B0 @ 0x1805636B0 (sub_1805636B0.c)
 *     sub_180564280 @ 0x180564280 (sub_180564280.c)
 *     sub_1805643C0 @ 0x1805643C0 (sub_1805643C0.c)
 *     sub_18056577C @ 0x18056577C (sub_18056577C.c)
 *     sub_180571700 @ 0x180571700 (sub_180571700.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_757(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, unsigned int a5)
{
  __int64 result; // rax
  _BYTE v8[272]; // [rsp+30h] [rbp-138h] BYREF

  *a4 = 0;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a1 + 88LL))(a1, a2, a3, v8);
  if ( (int)result >= 0 )
    return SHCORE_145(v8, a2, a4, a5);
  return result;
}
