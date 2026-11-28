/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C0183CF4
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C0057EF0 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0128D68 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C0202E11 != 0;
}
