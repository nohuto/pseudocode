/*
 * XREFs of sub_180583BBC @ 0x180583BBC
 * Callers:
 *     sub_180583E38 @ 0x180583E38 (sub_180583E38.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     CreateWellKnownSid @ 0x18011621D (CreateWellKnownSid.c)
 *     CheckTokenMembership @ 0x180116229 (CheckTokenMembership.c)
 *     DuplicateToken @ 0x180116D87 (DuplicateToken.c)
 */

_BOOL8 __fastcall sub_180583BBC(void *a1)
{
  BOOL IsMember; // [rsp+20h] [rbp-78h] BYREF
  DWORD cbSid; // [rsp+24h] [rbp-74h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+28h] [rbp-70h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF

  IsMember = 0;
  if ( DuplicateToken(a1, SecurityIdentification, &DuplicateTokenHandle) )
  {
    cbSid = 68;
    if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
      CheckTokenMembership(DuplicateTokenHandle, pSid, &IsMember);
    CloseHandle(DuplicateTokenHandle);
  }
  return IsMember;
}
