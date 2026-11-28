/*
 * XREFs of CopySid_0 @ 0x1802272DF
 * Callers:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18021F50C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CopySid_0(DWORD nDestinationSidLength, PSID pDestinationSid, PSID pSourceSid)
{
  return CopySid(nDestinationSidLength, pDestinationSid, pSourceSid);
}
