/*
 * XREFs of SeqRangeOverlapping @ 0x1C0112F48
 * Callers:
 *     TcpFindUrgentBoundary @ 0x1C011345C (TcpFindUrgentBoundary.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqRangeOverlapping(int a1, int a2, int a3, int a4)
{
  bool result; // al

  result = 0;
  if ( a4 - a1 > 0 )
    return a2 - a3 > 0;
  return result;
}
