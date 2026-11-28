/*
 * XREFs of ?CheckAccess@CAuth@@QAEJPAXKPAK@Z @ 0x69C762C8
 * Callers:
 *     ?SHCheckPathPermissions@@YGJPBGHKPAK@Z @ 0x69C78D42 (-SHCheckPathPermissions@@YGJPBGHKPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Init@CAuth@@AAEJXZ @ 0x69C7B627 (-_Init@CAuth@@AAEJXZ.c)
 */

int __thiscall CAuth::CheckAccess(CAuth *this, void *a2, ACCESS_MASK a3, unsigned int *a4)
{
  int result; // eax
  bool v6; // sf
  _PRIVILEGE_SET PrivilegeSet; // [esp+Ch] [ebp-28h] BYREF
  BOOL AccessStatus; // [esp+20h] [ebp-14h] BYREF
  DWORD GrantedAccess; // [esp+24h] [ebp-10h] BYREF
  DWORD PrivilegeSetLength; // [esp+28h] [ebp-Ch] BYREF
  ACCESS_MASK AccessMask; // [esp+2Ch] [ebp-8h] BYREF

  result = CAuth::_Init(this);
  if ( result >= 0 )
  {
    AccessMask = a3;
    RtlMapGenericMask(&AccessMask, (PGENERIC_MAPPING)&stru_69897C48);
    PrivilegeSetLength = 20;
    memset(&PrivilegeSet, 0, sizeof(PrivilegeSet));
    if ( AccessCheck(
           a2,
           *(HANDLE *)this,
           AccessMask,
           (PGENERIC_MAPPING)&stru_69897C48,
           &PrivilegeSet,
           &PrivilegeSetLength,
           &GrantedAccess,
           &AccessStatus) )
    {
      *a4 = GrantedAccess;
      return !AccessStatus;
    }
    else
    {
      result = GetLastError();
      v6 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v6 = result < 0;
      }
      if ( !v6 )
        return -2147467259;
    }
  }
  return result;
}
