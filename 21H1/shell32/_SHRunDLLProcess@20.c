/*
 * XREFs of _SHRunDLLProcess@20 @ 0x69A6724B
 * Callers:
 *     _CPL_LaunchRunDLLProcess@12 @ 0x69A7FA27 (_CPL_LaunchRunDLLProcess@12.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHExecuteErrorMessageBox@20 @ 0x69AD6C50 (_SHExecuteErrorMessageBox@20.c)
 */

BOOL __fastcall SHRunDLLProcess(HWND a1, const WCHAR *a2, int a3, int a4, int a5)
{
  BOOL v7; // edi
  ULONG fMask; // eax
  signed int LastError; // eax
  DWORD v10; // esi
  bool v11; // sf
  int v12; // ecx
  size_t v14; // [esp-8h] [ebp-2E4h]
  size_t v15; // [esp-4h] [ebp-2E0h]
  const WCHAR *v16; // [esp+0h] [ebp-2DCh]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-2D0h] BYREF
  WCHAR Buffer[260]; // [esp+48h] [ebp-294h] BYREF
  HWND__ v19[33]; // [esp+250h] [ebp-8Ch] BYREF

  v7 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    HIDWORD(v14) = L"rundll32.exe";
    LODWORD(v14) = 260;
    if ( PathCchAppend(Buffer, v14, v16) >= 0 )
    {
      LODWORD(v15) = 56;
      pExecInfo.cbSize = 60;
      memset(&pExecInfo.fMask, 0, v15);
      pExecInfo.lpParameters = a2;
      pExecInfo.hwnd = a1;
      pExecInfo.lpFile = Buffer;
      pExecInfo.nShow = 1;
      if ( a5 )
      {
        fMask = pExecInfo.fMask;
        pExecInfo.lpVerb = L"runas";
      }
      else
      {
        fMask = 1024;
      }
      pExecInfo.fMask = fMask | 0x4000000;
      v7 = ShellExecuteExW(&pExecInfo);
      if ( !v7 && !a5 )
      {
        LastError = GetLastError();
        v10 = LastError;
        v11 = LastError < 0;
        if ( LastError > 0 )
        {
          v10 = (unsigned __int16)LastError | 0x80070000;
          v11 = 1;
        }
        if ( !v11 )
          v10 = -2147467259;
        LoadStringW(g_hinst, 0x1041u, (LPWSTR)v19, 64);
        SHExecuteErrorMessageBox(v12, 1, (int)pExecInfo.hwnd, v10, v19, (int)pExecInfo.lpFile);
      }
    }
  }
  return v7;
}
