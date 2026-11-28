/*
 * XREFs of sub_18012679D @ 0x18012679D
 * Callers:
 *     <none>
 * Callees:
 *     sub_180126FD8 @ 0x180126FD8 (sub_180126FD8.c)
 *     sub_1801289DC @ 0x1801289DC (sub_1801289DC.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18012679D(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax

  v3 = (_QWORD *)sub_1801289DC(a1, a2 + 40, *(_QWORD *)(a2 + 152));
  sub_180126FD8(*(_QWORD *)(a2 + 32), a2 + 48, *v3);
  throw;
}
