/*
 * XREFs of sub_18012695D @ 0x18012695D
 * Callers:
 *     <none>
 * Callees:
 *     sub_180126FF8 @ 0x180126FF8 (sub_180126FF8.c)
 *     sub_1801289DC @ 0x1801289DC (sub_1801289DC.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18012695D(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax

  v3 = (_QWORD *)sub_1801289DC(a1, a2 + 40, *(_QWORD *)(a2 + 152));
  sub_180126FF8(*(_QWORD *)(a2 + 32), a2 + 48, *v3);
  throw;
}
