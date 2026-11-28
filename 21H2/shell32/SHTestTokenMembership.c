/*
 * XREFs of SHTestTokenMembership @ 0x180067410
 * Callers:
 *     SHELL32_61 @ 0x1800E7830 (SHELL32_61.c)
 *     sub_18025FF0C @ 0x18025FF0C (sub_18025FF0C.c)
 *     IsUserAnAdmin @ 0x1802979B0 (IsUserAnAdmin.c)
 *     sub_180476EAC @ 0x180476EAC (sub_180476EAC.c)
 *     sub_180477D18 @ 0x180477D18 (sub_180477D18.c)
 *     sub_1804785CC @ 0x1804785CC (sub_1804785CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __stdcall SHTestTokenMembership(HANDLE hToken, ULONG ulRID)
{
  DWORD v3; // r9d
  DWORD v4; // r8d
  BYTE v5; // dl
  BOOL v6; // eax
  PSID SidToCheck; // [rsp+60h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+68h] [rbp-18h] BYREF
  BOOL IsMember; // [rsp+70h] [rbp-10h] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  IsMember = 0;
  if ( ulRID == 18 || ulRID == 6 )
  {
    v4 = ulRID;
    v3 = 0;
    v5 = 1;
  }
  else
  {
    v3 = ulRID;
    v4 = 32;
    v5 = 2;
  }
  if ( AllocateAndInitializeSid(&pIdentifierAuthority, v5, v4, v3, 0, 0, 0, 0, 0, 0, &SidToCheck) )
  {
    v6 = CheckTokenMembership(hToken, SidToCheck, &IsMember);
    IsMember = v6 && IsMember;
    FreeSid(SidToCheck);
  }
  return IsMember;
}
