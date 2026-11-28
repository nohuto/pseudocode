/*
 * XREFs of sub_180128AB0 @ 0x180128AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180128CD0 @ 0x180128CD0 (sub_180128CD0.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180128AB0(__int64 a1, __int64 a2)
{
  sub_180128CD0(a1, *(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}
