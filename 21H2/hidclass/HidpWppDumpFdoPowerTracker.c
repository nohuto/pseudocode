/*
 * XREFs of HidpWppDumpFdoPowerTracker @ 0x1C0003B4C
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C00085D0 (HidFdoRunTimePolicyEngine.c)
 *     HidpWppDumpFdo @ 0x1C000CC70 (HidpWppDumpFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qDlll @ 0x1C0009AB0 (WPP_RECORDER_SF_qDlll.c)
 */

_UNKNOWN **__fastcall HidpWppDumpFdoPowerTracker(__int64 a1, int a2, int a3, int a4)
{
  _UNKNOWN **result; // rax

  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (_UNKNOWN **)WPP_RECORDER_SF_qDlll(a2, a2, a3, a4);
  return result;
}
