/*
 * XREFs of ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z @ 0x1400341D4
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140033B20 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 */

__int64 __fastcall LogonUmfdAccountAndSetTokenIntegrityLevel(void **a1)
{
  unsigned int v2; // ebx
  DWORD LengthSid; // eax
  signed __int32 LastError; // eax
  HANDLE TokenHandle; // [rsp+70h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp-90h] BYREF
  PSID Sid; // [rsp+80h] [rbp-88h] BYREF
  __int128 TokenInformation; // [rsp+88h] [rbp-80h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+98h] [rbp-70h] BYREF
  __int64 v11; // [rsp+A8h] [rbp-60h]
  int v12; // [rsp+B0h] [rbp-58h]
  __int64 v13; // [rsp+B4h] [rbp-54h]
  int v14; // [rsp+BCh] [rbp-4Ch]
  _LUID_AND_ATTRIBUTES PrivilegesToDelete; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v16; // [rsp+D4h] [rbp-34h]
  __int64 v17; // [rsp+E0h] [rbp-28h]
  __int64 v18; // [rsp+ECh] [rbp-1Ch]
  __int64 v19; // [rsp+F8h] [rbp-10h]
  __int64 v20; // [rsp+104h] [rbp-4h]
  __int64 v21; // [rsp+110h] [rbp+8h]
  __int64 v22; // [rsp+11Ch] [rbp+14h]
  __int64 v23; // [rsp+128h] [rbp+20h]

  Sid = 0LL;
  TokenHandle = 0LL;
  hObject = 0LL;
  v2 = 0;
  TokenInformation = 0LL;
  memset_0(&PrivilegesToDelete, 0, 0x6CuLL);
  if ( !(unsigned int)LogonUserExExW(
                        &gwszUmfdAccountName,
                        L"Font Driver Host",
                        &pPassword,
                        2LL,
                        4,
                        0LL,
                        &TokenHandle,
                        0LL,
                        0LL,
                        0LL,
                        0LL) )
    goto LABEL_14;
  if ( !ConvertStringSidToSidW(L"LW", &Sid) )
    goto LABEL_14;
  *(_QWORD *)&TokenInformation = Sid;
  DWORD2(TokenInformation) = 32;
  LengthSid = GetLengthSid(Sid);
  if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, &TokenInformation, LengthSid + 16) )
    goto LABEL_14;
  NewState.Privileges[0].Luid = (LUID)30LL;
  v11 = 23LL;
  v13 = 33LL;
  NewState.PrivilegeCount = 3;
  NewState.Privileges[0].Attributes = 2;
  v12 = 2;
  v14 = 2;
  if ( !AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x28u, 0LL, 0LL) )
    goto LABEL_14;
  PrivilegesToDelete.Luid = (LUID)3LL;
  v16 = 5LL;
  v17 = 12LL;
  v18 = 19LL;
  v19 = 29LL;
  v20 = 34LL;
  v21 = 21LL;
  v22 = 25LL;
  v23 = 36LL;
  if ( CreateRestrictedToken(TokenHandle, 0, 0, 0LL, 9u, &PrivilegesToDelete, 0, 0LL, &hObject) )
  {
    *a1 = hObject;
    hObject = 0LL;
  }
  else
  {
LABEL_14:
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
    TokenHandle = 0LL;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    hObject = 0LL;
  }
  if ( Sid )
    LocalFree(Sid);
  return v2;
}
