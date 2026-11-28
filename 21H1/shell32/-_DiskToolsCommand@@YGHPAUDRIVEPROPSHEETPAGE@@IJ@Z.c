/*
 * XREFs of ?_DiskToolsCommand@@YGHPAUDRIVEPROPSHEETPAGE@@IJ@Z @ 0x69ADBE46
 * Callers:
 *     ?_DiskToolsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC000 (-_DiskToolsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _ShowElevationPromptSuppressedError@4 @ 0x69A6792C (_ShowElevationPromptSuppressedError@4.c)
 *     _SHChkDskDriveEx@8 @ 0x69A6C9A0 (_SHChkDskDriveEx@8.c)
 *     _ShellExecCmdLineWithSite@28 @ 0x69AA1FF0 (_ShellExecCmdLineWithSite@28.c)
 */

int __userpurge _DiskToolsCommand@<eax>(
        __int16 a1@<dx>,
        va_list a2@<ecx>,
        struct DRIVEPROPSHEETPAGE *a3,
        unsigned int a4,
        int a5)
{
  const wchar_t *v7; // eax
  unsigned __int16 *v8; // esi
  int v9; // ebx
  int DriveNumberW; // eax
  int v11; // ecx
  int v12; // eax
  size_t v14; // [esp-10h] [ebp-484h]
  size_t v15; // [esp-4h] [ebp-478h]
  unsigned int v16; // [esp+0h] [ebp-474h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-470h]
  int v18; // [esp+Ch] [ebp-468h] BYREF
  WCHAR Dst[280]; // [esp+10h] [ebp-464h] BYREF
  WCHAR Src[280]; // [esp+240h] [ebp-234h] BYREF

  LODWORD(v15) = 560;
  memset(Src, 0, v15);
  LODWORD(v14) = 560;
  memset(Dst, 0, v14);
  switch ( a1 )
  {
    case 14416:
      SHChkDskDriveEx(*((HWND *)a2 + 17), *(unsigned __int16 **)(*((_DWORD *)a2 + 15) + 4));
      return 0;
    case 14418:
      v7 = L"MyComputer\\backuppath";
      v8 = L"sdclt.exe";
      v9 = 9040;
      break;
    case 14420:
      v7 = L"MyComputer\\defragpath";
      v8 = L"dfrgui.exe";
      if ( !*((_DWORD *)a2 + 39) )
        v8 = L"dfrgui.exe %c:";
      v9 = 9041;
      break;
    default:
      return 0;
  }
  v18 = 560;
  if ( (int)SKGetValueW(2, v7, 0, 0, Src, &v18) < 0 )
    StringCchCopyW(280, (char *)Src, v8, v16, v17);
  ExpandEnvironmentStringsW(Src, Dst, 0x118u);
  StringCchCopyW(280, (char *)Src, Dst, v16, v17);
  DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(*((_DWORD *)a2 + 15) + 4));
  StringCchPrintfW(a2, Dst, 280, Src, DriveNumberW + 65);
  v12 = ShellExecCmdLineWithSite(0, *((HWND *)a2 + 17), Dst, 0, 1, v11, 3);
  if ( v12 >= 0 || v12 == -2147023673 || v12 == -2144927744 || v12 == -2147023436 )
    return 1;
  if ( v12 == -2147023636 )
    ShowElevationPromptSuppressedError(*((HWND *)a2 + 17));
  else
    _ShellMessageBoxW(g_hinst, *((HWND *)a2 + 17), (LPCWSTR)v9, 0, 0x10030u);
  return 0;
}
