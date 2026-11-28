/*
 * XREFs of sub_180323384 @ 0x180323384
 * Callers:
 *     sub_1803271C8 @ 0x1803271C8 (sub_1803271C8.c)
 *     sub_180328A20 @ 0x180328A20 (sub_180328A20.c)
 *     sub_180333364 @ 0x180333364 (sub_180333364.c)
 *     sub_1803361F8 @ 0x1803361F8 (sub_1803361F8.c)
 *     sub_18048B960 @ 0x18048B960 (sub_18048B960.c)
 *     sub_18048F7E0 @ 0x18048F7E0 (sub_18048F7E0.c)
 *     sub_180490AEC @ 0x180490AEC (sub_180490AEC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180323384(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_180707338) )
      return a1;
  }
  return v1;
}
