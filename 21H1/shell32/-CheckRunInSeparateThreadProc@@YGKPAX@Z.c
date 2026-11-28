/*
 * XREFs of ?CheckRunInSeparateThreadProc@@YGKPAX@Z @ 0x69AA2A50
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CheckRunInSeparateThreadProc(void *this, HWND hDlg)
{
  HRESULT v2; // ebx
  HWND DlgItem; // eax
  UINT v4; // eax
  BOOL v5; // esi
  LPWSTR ArgsW; // eax
  DWORD v7; // eax
  HWND v8; // eax
  LONG WindowLongW; // eax
  int v10; // ecx
  unsigned int v11; // ecx
  int v12; // ecx
  LPWSTR FilePart; // [esp+10h] [ebp-640h] BYREF
  DWORD BinaryType; // [esp+14h] [ebp-63Ch] BYREF
  _BYTE v16[16]; // [esp+18h] [ebp-638h] BYREF
  WCHAR Buffer[262]; // [esp+28h] [ebp-628h] BYREF
  WCHAR pszPath[262]; // [esp+234h] [ebp-41Ch] BYREF
  WCHAR String[262]; // [esp+440h] [ebp-210h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_RunDialog_CheckRunInSeparateThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v2 = SHCoInitialize();
  while ( g_bCheckRunInSep )
  {
    WaitForSingleObject(g_hCheckNow, 0xFFFFFFFF);
    ResetEvent(g_hCheckNow);
    if ( !g_bCheckRunInSep )
      break;
    String[0] = 0;
    Buffer[0] = 0;
    DlgItem = GetDlgItem(hDlg, 12298);
    GetWindowTextW(DlgItem, String, 261);
    PathRemoveBlanksW(String);
    if ( PathIsNetworkPathW(String) )
      goto LABEL_6;
    if ( !PathFileExistsAndAttributesW(String, 0) )
    {
      ArgsW = PathGetArgsW(String);
      if ( *ArgsW )
        *(ArgsW - 1) = 0;
      PathUnquoteSpacesW(String);
    }
    if ( String[0]
      && ((SHExpandEnvironmentStringsW(String, pszPath, 261), PathIsNetworkPathW(pszPath))
       || (v7 = SearchPathW(0, pszPath, L".EXE", 0x105u, Buffer, &FilePart)) != 0
       && v7 <= 0x104
       && GetBinaryTypeW(Buffer, &BinaryType)
       && BinaryType == 2) )
    {
LABEL_6:
      v4 = 0;
      v5 = 1;
    }
    else
    {
      v5 = 0;
      v4 = 1;
    }
    CheckDlgButton(hDlg, 12306, v4);
    v8 = GetDlgItem(hDlg, 12306);
    EnableWindow(v8, v5);
    WindowLongW = GetWindowLongW(hDlg, 8);
    if ( WindowLongW )
    {
      v10 = *(_DWORD *)(WindowLongW + 28);
      if ( v5 )
        v11 = v10 | 0x10;
      else
        v11 = v10 & 0xFFFFFFEF;
      *(_DWORD *)(WindowLongW + 28) = v11;
    }
  }
  CloseHandle(g_hCheckNow);
  g_hCheckNow = 0;
  if ( !v2 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v12,
      (const EVENT_DESCRIPTOR *)ShellTask_RunDialog_CheckRunInSeparateThread_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  return 0;
}
