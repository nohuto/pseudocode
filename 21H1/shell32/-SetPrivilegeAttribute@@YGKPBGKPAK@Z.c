/*
 * XREFs of ?SetPrivilegeAttribute@@YGKPBGKPAK@Z @ 0x69CEBDAC
 * Callers:
 *     _CommonRestart@8 @ 0x69A92900 (_CommonRestart@8.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YGJKHPAPAX@Z @ 0x6995B648 (-SHOpenEffectiveToken@@YGJKHPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __userpurge SetPrivilegeAttribute@<eax>(DWORD a1@<edx>, unsigned __int16 *a2, unsigned int a3, unsigned int *a4)
{
  DWORD LastError; // esi
  int v7; // [esp+0h] [ebp-44h]
  void **v8; // [esp+4h] [ebp-40h]
  _LUID Luid; // [esp+Ch] [ebp-38h] BYREF
  DWORD ReturnLength; // [esp+14h] [ebp-30h] BYREF
  HANDLE TokenHandle; // [esp+18h] [ebp-2Ch] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [esp+1Ch] [ebp-28h] BYREF
  _TOKEN_PRIVILEGES NewState; // [esp+2Ch] [ebp-18h] BYREF

  if ( !LookupPrivilegeValueW(0, L"SeShutdownPrivilege", &Luid)
    || SHOpenEffectiveToken(1, 0x28u, &TokenHandle, v7, v8) < 0 )
  {
    return GetLastError();
  }
  NewState.Privileges[0].Luid = Luid;
  NewState.PrivilegeCount = 1;
  NewState.Privileges[0].Attributes = a1;
  ReturnLength = 16;
  if ( AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength) && a2 )
    *(_DWORD *)a2 = PreviousState.Privileges[0].Attributes;
  LastError = GetLastError();
  CloseHandle(TokenHandle);
  return LastError;
}
