/*
 * XREFs of sub_180467F50 @ 0x180467F50
 * Callers:
 *     sub_18015DAF0 @ 0x18015DAF0 (sub_18015DAF0.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 */

__int64 __fastcall sub_180467F50(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 2147746304LL;
  if ( a2 == 180071595 )
  {
    sub_1800593E8((_QWORD *)(a1 + 80), 0LL);
    sub_1800593E8((_QWORD *)(a1 + 72), 0LL);
    return 0LL;
  }
  return result;
}
