/*
 * XREFs of sub_1801287D0 @ 0x1801287D0
 * Callers:
 *     sub_18012661C @ 0x18012661C (sub_18012661C.c)
 *     sub_1801267DC @ 0x1801267DC (sub_1801267DC.c)
 *     sub_18012699C @ 0x18012699C (sub_18012699C.c)
 *     sub_180126B78 @ 0x180126B78 (sub_180126B78.c)
 *     sub_180129210 @ 0x180129210 (sub_180129210.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1801287D0(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rax

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 2 * a3;
  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v3 + 8 * v4) == v5 )
    *a2 = v5;
  else
    *a2 = **(_QWORD **)(v3 + 8 * v4 + 8);
  return a2;
}
