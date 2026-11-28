/*
 * XREFs of ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180034FF8
 * Callers:
 *     GetApplicationUserModelId @ 0x180009060 (GetApplicationUserModelId.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003509C (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180032E90 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     OpenProcessToken @ 0x1800378F0 (OpenProcessToken.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::OpenProcess(
        ARI::ProcessToken::SysAppId *this,
        _QWORD *a2,
        const UNICODE_STRING **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  DWORD LastError; // ebx
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  if ( this == (ARI::ProcessToken::SysAppId *)-1LL )
  {
    TokenHandle = (HANDLE)-4LL;
  }
  else if ( !OpenProcessToken(this, 8u, &TokenHandle) )
  {
    LastError = GetLastError();
    goto LABEL_4;
  }
  LastError = 0;
LABEL_4:
  if ( !LastError )
  {
    LastError = ARI::ProcessToken::SysAppId::Open(TokenHandle, a2, a3, a4);
    if ( TokenHandle != (HANDLE)-4LL )
      CloseHandle(TokenHandle);
  }
  return LastError;
}
