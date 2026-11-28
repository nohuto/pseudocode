/*
 * XREFs of GetUserDefaultLangID @ 0x180082140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LANGID __stdcall GetUserDefaultLangID()
{
  return GetUserDefaultLCID();
}
