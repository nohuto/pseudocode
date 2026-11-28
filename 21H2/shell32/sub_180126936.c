/*
 * XREFs of sub_180126936 @ 0x180126936
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801287AC @ 0x1801287AC (sub_1801287AC.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180126936(__int64 a1, __int64 a2)
{
  sub_1801287AC(*(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 152));
  throw;
}
