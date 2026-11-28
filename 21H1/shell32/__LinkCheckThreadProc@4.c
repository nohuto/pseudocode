/*
 * XREFs of __LinkCheckThreadProc@4 @ 0x69C4B390
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release_LinkPropData@@YGJPAULINKPROP_DATA@@@Z @ 0x69C49B30 (-Release_LinkPropData@@YGJPAULINKPROP_DATA@@@Z.c)
 *     ?_GetTargetOfLink@@YGHPAULINKPROP_DATA@@PAGI@Z @ 0x69C49FF5 (-_GetTargetOfLink@@YGHPAULINKPROP_DATA@@PAGI@Z.c)
 */

DWORD __userpurge _LinkCheckThreadProc@<eax>(
        int a1@<ecx>,
        unsigned int a2@<ebx>,
        unsigned __int16 *a3@<edi>,
        LPVOID a4)
{
  struct LINKPROP_DATA *v4; // ecx
  DWORD TargetOfLink; // eax
  UINT v6; // edi
  BOOL v7; // ebx
  bool v8; // zf
  HWND DlgItem; // eax
  int v10; // ecx
  unsigned __int16 *v12; // [esp-8h] [ebp-22Ch]
  unsigned int v13; // [esp-4h] [ebp-228h]
  DWORD BinaryType; // [esp+4h] [ebp-220h] BYREF
  _BYTE v15[16]; // [esp+8h] [ebp-21Ch] BYREF
  WCHAR pszPath[260]; // [esp+18h] [ebp-20Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_LinkProp_LinkCheckThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  if ( *((_DWORD *)a4 + 8) )
  {
    v13 = a2;
    v12 = a3;
    do
    {
      WaitForSingleObject(*((HANDLE *)a4 + 9), 0xFFFFFFFF);
      ResetEvent(*((HANDLE *)a4 + 9));
      if ( !*((_DWORD *)a4 + 8) )
        break;
      TargetOfLink = _GetTargetOfLink(pszPath, (int)a4, v4, v12, v13);
      if ( TargetOfLink
        && TargetOfLink < 0x104
        && (PathIsUNCW(pszPath) || GetDriveTypeW(pszPath) == 4
                                || GetBinaryTypeW(pszPath, &BinaryType) && BinaryType == 2) )
      {
        v6 = 0;
        v7 = 1;
      }
      else
      {
        v6 = 1;
        v7 = 0;
      }
      v8 = *((_DWORD *)a4 + 3) == 0;
      *((_DWORD *)a4 + 10) = v7;
      *((_DWORD *)a4 + 11) = v6;
      if ( !v8 && IsWindow(*((HWND *)a4 + 3)) )
      {
        CheckDlgButton(*((HWND *)a4 + 3), 12306, v6);
        DlgItem = GetDlgItem(*((HWND *)a4 + 3), 12306);
        EnableWindow(DlgItem, v7);
      }
    }
    while ( *((_DWORD *)a4 + 8) );
  }
  *((_DWORD *)a4 + 7) = 0;
  Release_LinkPropData((int)a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      (const EVENT_DESCRIPTOR *)ShellTask_LinkProp_LinkCheckThread_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  return 0;
}
