/*
 * XREFs of sub_1800033DC @ 0x1800033DC
 * Callers:
 *     sub_180003130 @ 0x180003130 (sub_180003130.c)
 *     sub_18031DF48 @ 0x18031DF48 (sub_18031DF48.c)
 *     sub_18031ECC4 @ 0x18031ECC4 (sub_18031ECC4.c)
 * Callees:
 *     sub_180003424 @ 0x180003424 (sub_180003424.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800033DC(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180003424();
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64))(a1 + 112))(
             *(_QWORD *)(a1 + 112),
             &xmmword_18061F9A8,
             a2);
  return result;
}
