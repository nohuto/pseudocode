/*
 * XREFs of ?SetDriveWindowTitle@@YGXPAUHWND__@@PBGI@Z @ 0x69A6A7A7
 * Callers:
 *     ?FormatDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A68F80 (-FormatDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0 (-FormatThreadProc@@YGKPAX@Z.c)
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 *     _SHFormatDrive@16 @ 0x69A6CC00 (_SHFormatDrive@16.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge SetDriveWindowTitle(HWND a1@<ecx>, UINT uID, const unsigned __int16 *a3, unsigned int a4)
{
  DWORD v5; // ecx
  UINT v6; // [esp+0h] [ebp-4D4h]
  UINT v7; // [esp+4h] [ebp-4D0h]
  WCHAR pszPath[6]; // [esp+10h] [ebp-4C4h] BYREF
  _BYTE v9[684]; // [esp+1Ch] [ebp-4B8h] BYREF
  WCHAR String[128]; // [esp+2C8h] [ebp-20Ch] BYREF
  WCHAR Buffer[130]; // [esp+3C8h] [ebp-10Ch] BYREF

  LoadStringW(g_hinst, uID, Buffer, 128);
  if ( (unsigned int)SHGetFileInfoW(pszPath, v5, (SHFILEINFOW *)0x210, v6, v7) )
    StringCchPrintfW((va_list)a1, String, 128, Buffer, v9);
  SetWindowTextW(a1, String);
}
