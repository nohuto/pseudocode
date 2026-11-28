/*
 * XREFs of ?s_OpenLocation@COpenLocationTask@@SGKPAX@Z @ 0x69C9CBA0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CheckSecurityZoneUrl@@YGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@@Z @ 0x69A3CB8D (-CheckSecurityZoneUrl@@YGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@@Z.c)
 *     ??_GCOpenLocationTask@@QAEPAXI@Z @ 0x69C9C700 (--_GCOpenLocationTask@@QAEPAXI@Z.c)
 */

DWORD __thiscall COpenLocationTask::s_OpenLocation(void *this, COpenLocationTask *a2)
{
  const WCHAR *v2; // ebx
  unsigned int v3; // ecx
  int v4; // ecx
  struct IUnknown *v6; // [esp+0h] [ebp-5Ch]
  struct ISecurityZoneChecker **v7; // [esp+4h] [ebp-58h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-50h] BYREF
  _BYTE v9[16]; // [esp+48h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_OpenLocationThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v2 = (const WCHAR *)*((_DWORD *)a2 + 2);
  pExecInfo.nShow = 1;
  pExecInfo.cbSize = 60;
  memset(&pExecInfo.fMask, 0, 12);
  pExecInfo.lpFile = v2;
  pExecInfo.lpParameters = 0;
  pExecInfo.lpDirectory = 0;
  memset(&pExecInfo.hInstApp, 0, 0x1Cu);
  if ( *((_DWORD *)a2 + 1) )
  {
    pExecInfo.lpClass = L"http";
    pExecInfo.fMask = 1;
  }
  else if ( CheckSecurityZoneUrl(6150, (int)v2, 0, *(_DWORD *)a2, 0, 0, v6, v7) )
  {
    goto LABEL_7;
  }
  ShellExecuteExW(&pExecInfo);
LABEL_7:
  COpenLocationTask::`scalar deleting destructor'(a2, v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_OpenLocationThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return 0;
}
