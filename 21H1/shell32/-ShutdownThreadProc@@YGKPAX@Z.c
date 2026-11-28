/*
 * XREFs of ?ShutdownThreadProc@@YGKPAX@Z @ 0x69A92700
 * Callers:
 *     ?CloseWindowsDialog@@YGKPAUHWND__@@HK@Z @ 0x69A924C6 (-CloseWindowsDialog@@YGKPAUHWND__@@HK@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _CommonRestart@8 @ 0x69A92900 (_CommonRestart@8.c)
 */

int __thiscall ShutdownThreadProc(void *this, _DWORD *hMem)
{
  int v2; // esi
  int v3; // ecx
  int v4; // esi
  int v5; // ecx
  int v6; // ecx
  size_t v8; // [esp-4h] [ebp-74h]
  BOOLEAN bForce[4]; // [esp+8h] [ebp-68h]
  BOOLEAN bForcea; // [esp+8h] [ebp-68h]
  int v11; // [esp+Ch] [ebp-64h]
  _BYTE OutputBuffer[76]; // [esp+10h] [ebp-60h] BYREF
  _BYTE v13[16]; // [esp+5Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Restart_ShutdownThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v11 = 0;
  v2 = (*hMem >> 14) & 4;
  if ( (*hMem & 0x20000) != 0 )
    v2 |= 0x100000u;
  if ( (byte_69D46943 & 4) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Explorer_ShutdownUX_SelectMenuItem_Stop,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
    if ( (byte_69D46943 & 4) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)Explorer_ShutdownUX_DefaultButtonPress_Stop,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v13);
  }
  *(_DWORD *)bForce = *(unsigned __int16 *)hMem;
  switch ( *(_DWORD *)bForce )
  {
    case 1:
      v5 = 0;
      goto LABEL_25;
    case 2:
      v5 = v2 | 1;
      goto LABEL_25;
    case 4:
      v5 = v2 | (GetAsyncKeyState(16) >= 0 ? 2 : 66);
LABEL_25:
      v11 = CommonRestart(v5, 0);
      break;
    case 8:
    case 0x10:
    case 0x20:
    case 0x40:
      LODWORD(v8) = 76;
      memset(OutputBuffer, 0, v8);
      NtPowerInformation(SystemPowerCapabilities, 0, 0, OutputBuffer, 0x4Cu);
      if ( (bForce[0] & 0x10) != 0 && OutputBuffer[20] )
      {
        NtPowerInformation(ScreenOff, 0, 0, 0, 0);
      }
      else
      {
        v4 = *hMem & 0x100020;
        if ( (*hMem & 0x10000) != 0 || (bForcea = 0, GetKeyState(17) < 0) )
          bForcea = 1;
        SetSuspendState((*hMem & 0x40) != 0, bForcea, v4 != 0);
      }
      break;
  }
  LocalFree(hMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)ShellTask_Restart_ShutdownThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return v11;
}
