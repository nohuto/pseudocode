/*
 * XREFs of sub_18012BA3C @ 0x18012BA3C
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012C1C8 @ 0x18012C1C8 (sub_18012C1C8.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18012BA3C(__int64 a1, __int64 a2)
{
  sub_18012C1C8(a1, *(_QWORD **)(a2 + 56));
  throw;
}
