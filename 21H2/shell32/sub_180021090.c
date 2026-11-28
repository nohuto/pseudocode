/*
 * XREFs of sub_180021090 @ 0x180021090
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021374 @ 0x180021374 (sub_180021374.c)
 */

__int64 __fastcall sub_180021090(_BYTE *a1, int *a2)
{
  int v2; // edi
  __int64 result; // rax

  v2 = 0;
  if ( a1[24] )
  {
    result = sub_180021374(a1 + 40);
    if ( (a1[64] & 1) != 0 || (result = sub_180021374(a1 + 72), (a1[96] & 1) != 0) )
      v2 = 1;
    *a2 = v2;
  }
  return result;
}
