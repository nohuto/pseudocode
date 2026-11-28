/*
 * XREFs of _SHTestTokenMembership@8 @ 0x69968FA0
 * Callers:
 *     ?_ProcessTokenSplitWithAdmin@@YGHPAH@Z @ 0x69A7F5F6 (-_ProcessTokenSplitWithAdmin@@YGHPAH@Z.c)
 *     _RunFileDlg@24 @ 0x69AA5450 (_RunFileDlg@24.c)
 *     _IsUserAnAdmin@0 @ 0x69AABE70 (_IsUserAnAdmin@0.c)
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 *     _IsUserAProtectedAdmin@0 @ 0x69C229FA (_IsUserAProtectedAdmin@0.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall SHTestTokenMembership(HANDLE hToken, ULONG ulRID)
{
  BOOL v2; // eax
  BOOL v3; // eax
  PSID pSid; // [esp+4h] [ebp-14h] BYREF
  BOOL IsMember; // [esp+8h] [ebp-10h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [esp+Ch] [ebp-Ch] BYREF

  *(_DWORD *)pIdentifierAuthority.Value = 0;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  IsMember = 0;
  if ( ulRID == 18 || ulRID == 6 )
    v2 = AllocateAndInitializeSid(&pIdentifierAuthority, 1u, ulRID, 0, 0, 0, 0, 0, 0, 0, &pSid);
  else
    v2 = AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 0x20u, ulRID, 0, 0, 0, 0, 0, 0, &pSid);
  if ( v2 )
  {
    v3 = CheckTokenMembership(hToken, pSid, &IsMember);
    IsMember = v3 && IsMember;
    FreeSid(pSid);
  }
  return IsMember;
}
