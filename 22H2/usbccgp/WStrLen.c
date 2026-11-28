/*
 * XREFs of WStrLen @ 0x1C0007080
 * Callers:
 *     CalculateMultiStringLength @ 0x1C0013714 (CalculateMultiStringLength.c)
 *     QueryFunctionPdoID @ 0x1C00235D0 (QueryFunctionPdoID.c)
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
