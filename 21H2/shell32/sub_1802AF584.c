/*
 * XREFs of sub_1802AF584 @ 0x1802AF584
 * Callers:
 *     sub_1802AF43C @ 0x1802AF43C (sub_1802AF43C.c)
 *     sub_1802AF870 @ 0x1802AF870 (sub_1802AF870.c)
 *     sub_1802AF960 @ 0x1802AF960 (sub_1802AF960.c)
 *     sub_1802B05BC @ 0x1802B05BC (sub_1802B05BC.c)
 *     sub_1802B2EC0 @ 0x1802B2EC0 (sub_1802B2EC0.c)
 *     sub_180323284 @ 0x180323284 (sub_180323284.c)
 *     sub_18032BBD0 @ 0x18032BBD0 (sub_18032BBD0.c)
 *     sub_18032D3DC @ 0x18032D3DC (sub_18032D3DC.c)
 *     sub_18033476C @ 0x18033476C (sub_18033476C.c)
 *     sub_180336FB8 @ 0x180336FB8 (sub_180336FB8.c)
 *     sub_180337228 @ 0x180337228 (sub_180337228.c)
 *     sub_180441B50 @ 0x180441B50 (sub_180441B50.c)
 *     sub_18048B780 @ 0x18048B780 (sub_18048B780.c)
 *     sub_180490224 @ 0x180490224 (sub_180490224.c)
 *     sub_180490900 @ 0x180490900 (sub_180490900.c)
 *     sub_18049185C @ 0x18049185C (sub_18049185C.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x1804918F4 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 *     sub_180492038 @ 0x180492038 (sub_180492038.c)
 *     sub_1804CBAF0 @ 0x1804CBAF0 (sub_1804CBAF0.c)
 *     sub_1804F0278 @ 0x1804F0278 (sub_1804F0278.c)
 *     sub_1804F0450 @ 0x1804F0450 (sub_1804F0450.c)
 *     sub_18050EAB0 @ 0x18050EAB0 (sub_18050EAB0.c)
 *     sub_180529C78 @ 0x180529C78 (sub_180529C78.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1802AF584(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
