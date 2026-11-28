/*
 * XREFs of EQoSpConvertIpProto @ 0x1C0143090
 * Callers:
 *     EQoSpReturnNetPolicy @ 0x1C0144394 (EQoSpReturnNetPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpConvertIpProto(int a1)
{
  if ( a1 == 6 )
    return 1LL;
  else
    return (unsigned int)(a1 != 17) + 2;
}
