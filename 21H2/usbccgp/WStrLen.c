/*
 * XREFs of WStrLen @ 0x1C0007110
 * Callers:
 *     CalculateMultiStringLength @ 0x1C0013C38 (CalculateMultiStringLength.c)
 *     QueryFunctionPdoID @ 0x1C0023570 (QueryFunctionPdoID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && *a1 )
  {
    do
    {
      ++a1;
      result = (unsigned int)(result + 1);
    }
    while ( *a1 );
  }
  return result;
}
