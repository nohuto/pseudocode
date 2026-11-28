/*
 * XREFs of ?_LUAIsTokenAdmin@@YGHPAX@Z @ 0x69CF32A4
 * Callers:
 *     _LUAIsUserUACAdmin@4 @ 0x69CF33E8 (_LUAIsUserUACAdmin@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreateWellKnownSid@16 @ 0x6997D31C (_CreateWellKnownSid@16.c)
 *     _CheckTokenMembership@12 @ 0x6997D322 (_CheckTokenMembership@12.c)
 *     _DuplicateToken@12 @ 0x6997D6E9 (_DuplicateToken@12.c)
 */

BOOL __thiscall _LUAIsTokenAdmin(void *this)
{
  DWORD cbSid; // [esp+0h] [ebp-54h] BYREF
  BOOL IsMember; // [esp+4h] [ebp-50h] BYREF
  HANDLE DuplicateTokenHandle; // [esp+8h] [ebp-4Ch] BYREF
  _BYTE pSid[68]; // [esp+Ch] [ebp-48h] BYREF

  IsMember = 0;
  if ( DuplicateToken(this, SecurityIdentification, &DuplicateTokenHandle) )
  {
    cbSid = 68;
    if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0, pSid, &cbSid) )
      CheckTokenMembership(DuplicateTokenHandle, pSid, &IsMember);
    CloseHandle(DuplicateTokenHandle);
  }
  return IsMember;
}
