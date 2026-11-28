/*
 * XREFs of ?_TakeDeletePrivilegeOnFile@@YGJPBG@Z @ 0x69CAF97C
 * Callers:
 *     _SHDeleteDataFileForUser@4 @ 0x69CAFFB3 (_SHDeleteDataFileForUser@4.c)
 * Callees:
 *     ?_GetTokenHandle@@YGJPAPAX@Z @ 0x69CAF77F (-_GetTokenHandle@@YGJPAPAX@Z.c)
 *     ?_SetDeletePrivilegeOnFile@@YGJPBGPAX@Z @ 0x69CAF7FA (-_SetDeletePrivilegeOnFile@@YGJPBGPAX@Z.c)
 *     ?_SetTakeOwnershipPrivilege@@YGJPAX@Z @ 0x69CAF90E (-_SetTakeOwnershipPrivilege@@YGJPAX@Z.c)
 */

int __thiscall _TakeDeletePrivilegeOnFile(WCHAR *this)
{
  void **v2; // edi
  int v3; // esi
  signed int LastError; // eax
  bool v5; // sf
  signed int v6; // eax
  bool v7; // sf
  SIZE_T v9; // [esp-4h] [ebp-2Ch]
  _BYTE pSecurityDescriptor[20]; // [esp+Ch] [ebp-1Ch] BYREF
  DWORD ReturnLength; // [esp+20h] [ebp-8h] BYREF
  HANDLE TokenHandle; // [esp+24h] [ebp-4h] BYREF

  TokenHandle = 0;
  v2 = 0;
  v3 = _GetTokenHandle(&TokenHandle);
  if ( v3 < 0 )
    goto LABEL_20;
  ReturnLength = 0;
  GetTokenInformation(TokenHandle, TokenUser, 0, 0, &ReturnLength);
  if ( !ReturnLength )
    goto LABEL_5;
  LODWORD(v9) = ReturnLength;
  v2 = (void **)LocalAlloc(0x40u, v9);
  if ( v2 )
  {
    if ( !GetTokenInformation(TokenHandle, TokenUser, v2, ReturnLength, &ReturnLength) )
    {
LABEL_5:
      LastError = GetLastError();
      v3 = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
      {
LABEL_19:
        v3 = -2147467259;
        goto LABEL_20;
      }
    }
  }
  else
  {
    v3 = -2147024882;
  }
  if ( v3 >= 0 )
  {
    v3 = _SetDeletePrivilegeOnFile(this, *v2);
    if ( v3 < 0 )
    {
      v3 = _SetTakeOwnershipPrivilege(TokenHandle);
      if ( v3 >= 0 )
      {
        if ( SetSecurityDescriptorOwner(pSecurityDescriptor, *v2, 0) && SetFileSecurityW(this, 1u, pSecurityDescriptor) )
        {
          v3 = _SetDeletePrivilegeOnFile(this, *v2);
          goto LABEL_20;
        }
        v6 = GetLastError();
        v3 = v6;
        v7 = v6 < 0;
        if ( v6 > 0 )
        {
          v3 = (unsigned __int16)v6 | 0x80070000;
          v7 = 1;
        }
        if ( !v7 )
          goto LABEL_19;
      }
    }
  }
LABEL_20:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  LocalFree(v2);
  return v3;
}
