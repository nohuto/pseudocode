/*
 * XREFs of ?_SetTakeOwnershipPrivilege@@YGJPAX@Z @ 0x69CAF90E
 * Callers:
 *     ?_TakeDeletePrivilegeOnFile@@YGJPBG@Z @ 0x69CAF97C (-_TakeDeletePrivilegeOnFile@@YGJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall _SetTakeOwnershipPrivilege(void *this)
{
  unsigned int v1; // esi
  signed int LastError; // eax
  bool v3; // sf
  _TOKEN_PRIVILEGES NewState; // [esp+4h] [ebp-14h] BYREF

  v1 = 0;
  NewState.PrivilegeCount = 1;
  NewState.Privileges[0].Luid.LowPart = 9;
  NewState.Privileges[0].Luid.HighPart = 0;
  NewState.Privileges[0].Attributes = 2;
  if ( !AdjustTokenPrivileges(this, 0, &NewState, 0x10u, 0, 0) )
  {
    LastError = GetLastError();
    v1 = LastError;
    v3 = LastError < 0;
    if ( LastError > 0 )
    {
      v1 = (unsigned __int16)LastError | 0x80070000;
      v3 = 1;
    }
    if ( !v3 )
      return -2147467259;
  }
  return v1;
}
