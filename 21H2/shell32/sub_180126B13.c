/*
 * XREFs of sub_180126B13 @ 0x180126B13
 * Callers:
 *     <none>
 * Callees:
 *     sub_180128788 @ 0x180128788 (sub_180128788.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180126B13(__int64 a1, __int64 a2)
{
  sub_180128788(*(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 168));
  throw;
}
