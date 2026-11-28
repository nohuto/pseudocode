/*
 * XREFs of WTSGetServiceSessionId @ 0x180077AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD WTSGetServiceSessionId(void)
{
  return RtlGetCurrentServiceSessionId();
}
