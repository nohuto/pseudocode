/*
 * XREFs of sub_18012B8A7 @ 0x18012B8A7
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012C1C8 @ 0x18012C1C8 (sub_18012C1C8.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18012B8A7(__int64 a1, __int64 a2)
{
  sub_18012C1C8(a1, *(_QWORD **)(a2 + 48));
  throw;
}
