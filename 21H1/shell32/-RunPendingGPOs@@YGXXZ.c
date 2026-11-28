/*
 * XREFs of ?RunPendingGPOs@@YGXXZ @ 0x6996ADA7
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YGXPBG0_N1@Z @ 0x69918853 (-RunInstallUninstallStubsWorker@@YGXPBG0_N1@Z.c)
 * Callees:
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RemovePathFromCommand@@YGPBGPBG@Z @ 0x69AB25D4 (-RemovePathFromCommand@@YGPBGPBG@Z.c)
 */

void __usercall RunPendingGPOs(int a1@<ecx>, const unsigned __int16 *a2@<esi>)
{
  int v2; // ecx
  int v3; // esi
  const unsigned __int16 *v4; // eax
  const unsigned __int16 *v5; // eax
  const unsigned __int16 *v6; // [esp-8h] [ebp-4DCh]
  HKEY phkResult; // [esp+4h] [ebp-4D0h] BYREF
  DWORD cbData; // [esp+8h] [ebp-4CCh] BYREF
  DWORD v9; // [esp+Ch] [ebp-4C8h] BYREF
  _BYTE v10[16]; // [esp+10h] [ebp-4C4h] BYREF
  WCHAR Buffer[260]; // [esp+20h] [ebp-4B4h] BYREF
  WCHAR szCmdName[260]; // [esp+228h] [ebp-2ACh] BYREF
  WCHAR Data[64]; // [esp+430h] [ebp-A4h] BYREF
  WCHAR ValueName[16]; // [esp+4B0h] [ebp-24h] BYREF

  if ( (byte_69D46943 & 0x40) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)Shell32_ActiveSetup_RunPendingGPOs_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  phkResult = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 1u, &phkResult) )
  {
    v6 = a2;
    GetTempPathW(0x104u, Buffer);
    v3 = 1;
    StringCchPrintfW(0, ValueName, 16, L"Path%d", 1);
    while ( 1 )
    {
      v9 = 520;
      if ( RegQueryValueExW(phkResult, ValueName, 0, 0, (LPBYTE)szCmdName, &v9) )
        break;
      StringCchPrintfW(0, ValueName, 16, L"Section%d", v3);
      cbData = 128;
      if ( RegQueryValueExW(phkResult, ValueName, 0, 0, (LPBYTE)Data, &cbData) )
        break;
      if ( (byte_69D46943 & 0x40) != 0 )
      {
        v4 = RemovePathFromCommand(v6);
        McTemplateU0z_EtwEventWriteTransfer(v4);
      }
      RunSetupCommandW(0, szCmdName, Data, Buffer, 0, 0, 5u, 0);
      if ( (byte_69D46943 & 0x40) != 0 )
      {
        v5 = RemovePathFromCommand(v6);
        McTemplateU0z_EtwEventWriteTransfer(v5);
      }
      StringCchPrintfW(0, ValueName, 16, L"Path%d", ++v3);
    }
    RegCloseKey(phkResult);
  }
  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 0);
  if ( (byte_69D46943 & 0x40) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)Shell32_ActiveSetup_RunPendingGPOs_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
}
