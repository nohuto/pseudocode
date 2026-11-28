/*
 * XREFs of CreateWellKnownSid_0 @ 0x180228A44
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180222CB0 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CreateWellKnownSid_0(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  return CreateWellKnownSid(WellKnownSidType, DomainSid, pSid, cbSid);
}
