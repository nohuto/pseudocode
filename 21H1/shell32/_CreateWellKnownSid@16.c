/*
 * XREFs of _CreateWellKnownSid@16 @ 0x6997D31C
 * Callers:
 *     ?_LUAIsTokenAdmin@@YGHPAX@Z @ 0x69CF32A4 (-_LUAIsTokenAdmin@@YGHPAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  return __imp__CreateWellKnownSid@16(WellKnownSidType, DomainSid, pSid, cbSid);
}
