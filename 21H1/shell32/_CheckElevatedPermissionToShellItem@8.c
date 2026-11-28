/*
 * XREFs of _CheckElevatedPermissionToShellItem@8 @ 0x69A63AB0
 * Callers:
 *     _CanWriteToFolderItem@4 @ 0x69CA48D4 (_CanWriteToFolderItem@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHOpenEffectiveToken@@YGJKHPAPAX@Z @ 0x6995B648 (-SHOpenEffectiveToken@@YGJKHPAPAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CheckElevatedPermissionToShellItem(void *this)
{
  int (__thiscall *v1)(_DWORD, void *, int, LPCWSTR *); // esi
  int v2; // ebx
  signed int v3; // eax
  bool v4; // sf
  signed int v5; // eax
  bool v6; // sf
  signed int LastError; // eax
  bool v8; // sf
  int v10; // [esp+0h] [ebp-68h]
  unsigned int v11; // [esp+0h] [ebp-68h]
  unsigned int v12; // [esp+0h] [ebp-68h]
  void **v13; // [esp+4h] [ebp-64h]
  void **v14; // [esp+4h] [ebp-64h]
  void **v15; // [esp+4h] [ebp-64h]
  PSID pSid; // [esp+Ch] [ebp-5Ch] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [esp+10h] [ebp-58h] BYREF
  HANDLE TokenHandle; // [esp+14h] [ebp-54h] BYREF
  LPCWSTR lpFileName; // [esp+18h] [ebp-50h] BYREF
  HANDLE TokenInformation; // [esp+1Ch] [ebp-4Ch] BYREF
  _PRIVILEGE_SET PrivilegeSet; // [esp+20h] [ebp-48h] BYREF
  DWORD GrantedAccess; // [esp+34h] [ebp-34h] BYREF
  GENERIC_MAPPING GenericMapping; // [esp+38h] [ebp-30h] BYREF
  DWORD PrivilegeSetLength; // [esp+48h] [ebp-20h] BYREF
  BOOL IsMember; // [esp+4Ch] [ebp-1Ch] BYREF
  DWORD cbSid; // [esp+50h] [ebp-18h] BYREF
  DWORD ReturnLength; // [esp+54h] [ebp-14h] BYREF
  BOOL AccessStatus; // [esp+58h] [ebp-10h] BYREF
  ACCESS_MASK AccessMask; // [esp+5Ch] [ebp-Ch] BYREF
  DWORD nLengthNeeded; // [esp+60h] [ebp-8h] BYREF

  v1 = *(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)this + 20);
  AccessMask = 1179926;
  v2 = v1(v1, this, -2147123200, &lpFileName);
  if ( v2 >= 0 )
  {
    v2 = SHOpenEffectiveToken(0, 8u, &TokenHandle, v10, v13);
    if ( v2 < 0 )
    {
LABEL_31:
      CoTaskMemFree((LPVOID)lpFileName);
      return v2;
    }
    ReturnLength = 4;
    if ( !GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 4u, &ReturnLength) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        v2 = -2147467259;
      goto LABEL_30;
    }
    cbSid = 68;
    v2 = CTLocalAllocPolicy::Alloc(64, (void *)0x44, &pSid, v11, v14);
    if ( v2 < 0 )
    {
LABEL_25:
      CloseHandle(TokenInformation);
LABEL_30:
      CloseHandle(TokenHandle);
      goto LABEL_31;
    }
    if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0, pSid, &cbSid)
      && CheckTokenMembership(TokenInformation, pSid, &IsMember) )
    {
      if ( !IsMember )
      {
        v2 = -2147024891;
LABEL_24:
        LocalFree(pSid);
        goto LABEL_25;
      }
      nLengthNeeded = 0;
      if ( !GetFileSecurityW(lpFileName, 7u, 0, 0, &nLengthNeeded) && GetLastError() == 122 )
      {
        v2 = CTLocalAllocPolicy::Alloc(64, (void *)nLengthNeeded, &pSecurityDescriptor, v12, v15);
        if ( v2 >= 0 )
        {
          GenericMapping.GenericRead = 1179785;
          GenericMapping.GenericWrite = 1179926;
          GenericMapping.GenericExecute = 1179808;
          GenericMapping.GenericAll = 2032127;
          RtlMapGenericMask(&AccessMask, &GenericMapping);
          PrivilegeSetLength = 20;
          memset(&PrivilegeSet, 0, sizeof(PrivilegeSet));
          if ( GetFileSecurityW(lpFileName, 7u, pSecurityDescriptor, nLengthNeeded, &nLengthNeeded)
            && AccessCheck(
                 pSecurityDescriptor,
                 TokenInformation,
                 AccessMask,
                 &GenericMapping,
                 &PrivilegeSet,
                 &PrivilegeSetLength,
                 &GrantedAccess,
                 &AccessStatus) )
          {
            v2 = !AccessStatus;
          }
          else
          {
            v3 = GetLastError();
            v2 = v3;
            v4 = v3 < 0;
            if ( v3 > 0 )
            {
              v2 = (unsigned __int16)v3 | 0x80070000;
              v4 = 1;
            }
            if ( !v4 )
              v2 = -2147467259;
          }
          LocalFree(pSecurityDescriptor);
        }
        goto LABEL_24;
      }
    }
    v5 = GetLastError();
    v2 = v5;
    v6 = v5 < 0;
    if ( v5 > 0 )
    {
      v2 = (unsigned __int16)v5 | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      v2 = -2147467259;
    goto LABEL_24;
  }
  return v2;
}
