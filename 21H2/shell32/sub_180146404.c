/*
 * XREFs of sub_180146404 @ 0x180146404
 * Callers:
 *     sub_180146690 @ 0x180146690 (sub_180146690.c)
 *     sub_1801474E4 @ 0x1801474E4 (sub_1801474E4.c)
 *     sub_180147EF0 @ 0x180147EF0 (sub_180147EF0.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_180146404(__int64 a1)
{
  unsigned __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( result >= *(_QWORD *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 24) = 1;
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 8) = result + 1;
  }
  return result;
}
