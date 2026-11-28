/*
 * XREFs of AddAccessDeniedAce @ 0x18008EBE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AddAccessDeniedAce(PACL pAcl, DWORD dwAceRevision, DWORD AccessMask, PSID pSid)
{
  int v4; // eax

  v4 = RtlAddAccessDeniedAce(pAcl, dwAceRevision, AccessMask, pSid);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
