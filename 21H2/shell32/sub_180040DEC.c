/*
 * XREFs of sub_180040DEC @ 0x180040DEC
 * Callers:
 *     sub_180040960 @ 0x180040960 (sub_180040960.c)
 * Callees:
 *     <none>
 */

ULONG sub_180040DEC()
{
  ULONG result; // eax

  if ( !RegHandle )
    return 0;
  result = EtwEventUnregister(RegHandle);
  RegHandle = 0LL;
  return result;
}
