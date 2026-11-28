/*
 * XREFs of _McTemplateU0zzq_EtwEventWriteTransfer@20 @ 0x69BE0F7E
 * Callers:
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AAEXPBGJ_N@Z @ 0x69BE086E (-_LogUninstallStateChange@CPackageInstallStateStore@@AAEXPBGJ_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0zzq_EtwEventWriteTransfer(const unsigned __int16 *a1, const unsigned __int16 *a2, char a3)
{
  const wchar_t *v3; // edx
  unsigned int v4; // esi
  unsigned int v5; // ecx
  const wchar_t *v6; // edx
  _BYTE v8[16]; // [esp+Ch] [ebp-44h] BYREF
  const wchar_t *v9; // [esp+1Ch] [ebp-34h]
  int v10; // [esp+20h] [ebp-30h]
  unsigned int v11; // [esp+24h] [ebp-2Ch]
  int v12; // [esp+28h] [ebp-28h]
  const wchar_t *v13; // [esp+2Ch] [ebp-24h]
  int v14; // [esp+30h] [ebp-20h]
  unsigned int v15; // [esp+34h] [ebp-1Ch]
  int v16; // [esp+38h] [ebp-18h]
  char *v17; // [esp+3Ch] [ebp-14h]
  int v18; // [esp+40h] [ebp-10h]
  int v19; // [esp+44h] [ebp-Ch]
  int v20; // [esp+48h] [ebp-8h]

  v3 = a1;
  v4 = 10;
  if ( a1 )
    v5 = 2 * wcslen(a1) + 2;
  else
    v5 = 10;
  if ( !a1 )
    v3 = L"NULL";
  v9 = v3;
  v6 = a2;
  v10 = 0;
  v11 = v5;
  v12 = 0;
  if ( a2 )
    v4 = 2 * wcslen(a2) + 2;
  else
    v6 = L"NULL";
  v13 = v6;
  v17 = &a3;
  v14 = 0;
  v15 = v4;
  v16 = 0;
  v18 = 0;
  v19 = 4;
  v20 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           4,
           (const EVENT_DESCRIPTOR *)TileManagement_PackageInfo_InstallStateChange,
           4,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
