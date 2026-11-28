/*
 * XREFs of CreateWellKnownSid @ 0x18011621D
 * Callers:
 *     sub_180583BBC @ 0x180583BBC (sub_180583BBC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  return __imp_CreateWellKnownSid(WellKnownSidType, DomainSid, pSid, cbSid);
}
