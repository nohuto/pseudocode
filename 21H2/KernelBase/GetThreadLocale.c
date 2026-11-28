/*
 * XREFs of GetThreadLocale @ 0x18006B2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LCID __stdcall GetThreadLocale()
{
  return NtCurrentTeb()->CurrentLocale;
}
