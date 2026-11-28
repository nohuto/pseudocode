/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C01823D4
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C000AE90 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01272F8 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C0202F71 != 0;
}
