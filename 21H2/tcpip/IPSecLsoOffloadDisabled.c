/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C0183E34
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C005F250 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0128A88 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C0203F61 != 0;
}
