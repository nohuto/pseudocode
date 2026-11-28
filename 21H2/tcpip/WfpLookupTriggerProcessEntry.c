/*
 * XREFs of WfpLookupTriggerProcessEntry @ 0x1C013A734
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C013A338 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C013AEF8 (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerProcessEntry(__int64 a1)
{
  _QWORD *result; // rax

  for ( result = *(_QWORD **)qword_1C020B090; result != (_QWORD *)qword_1C020B090; result = (_QWORD *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
