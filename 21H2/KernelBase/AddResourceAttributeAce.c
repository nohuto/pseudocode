/*
 * XREFs of AddResourceAttributeAce @ 0x1801200B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __cdecl AddResourceAttributeAce(
        PACL pAcl,
        DWORD dwAceRevision,
        DWORD AceFlags,
        DWORD AccessMask,
        PSID pSid,
        PCLAIM_SECURITY_ATTRIBUTES_INFORMATION pAttributeInfo,
        PDWORD pReturnLength)
{
  int v7; // eax

  v7 = RtlAddResourceAttributeAce(pAcl, dwAceRevision, AceFlags, AccessMask, pSid, pAttributeInfo, pReturnLength);
  if ( v7 >= 0 )
    return 1;
  BaseSetLastNTError(v7);
  return 0;
}
