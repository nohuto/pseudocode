/*
 * XREFs of ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767
 * Callers:
 *     _SHELL32_HandleUnrecognizedFileSystem@16 @ 0x69AD48B0 (_SHELL32_HandleUnrecognizedFileSystem@16.c)
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 * Callees:
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z @ 0x69936624 (-GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     _GoModal@12 @ 0x69A6525B (_GoModal@12.c)
 *     ?_GetIsLocalUnsupportedFileSystem@@YGJPAVCMountPoint@@PAHPAGK@Z @ 0x69A6BC66 (-_GetIsLocalUnsupportedFileSystem@@YGJPAVCMountPoint@@PAHPAGK@Z.c)
 *     _SHFormatDrive@16 @ 0x69A6CC00 (_SHFormatDrive@16.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QAEHXZ @ 0x69B5730D (-IsBitLockerLocked@CMtPtLocal@@QAEHXZ.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

int __userpurge HandleUnrecognizedFileSystem@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        struct IUnknown *a4,
        char a5,
        struct CMountPoint *a6)
{
  int IsLocalUnsupportedFileSystem; // ebx
  int *v8; // ecx
  int IsBitLockerLocked; // esi
  CMountPoint *v10; // ecx
  char v11; // dl
  int v12; // esi
  BOOL v13; // esi
  DWORD v14; // eax
  size_t v16; // [esp-14h] [ebp-6BCh]
  size_t v17; // [esp-14h] [ebp-6BCh]
  unsigned __int16 *v18; // [esp+0h] [ebp-6A8h]
  unsigned int v19; // [esp+0h] [ebp-6A8h]
  unsigned int v20; // [esp+4h] [ebp-6A4h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-6A4h]
  TASKDIALOGCONFIG pTaskConfig; // [esp+18h] [ebp-690h] BYREF
  WCHAR pszRoot[4]; // [esp+7Ch] [ebp-62Ch] BYREF
  unsigned __int16 v25[10]; // [esp+84h] [ebp-624h] BYREF
  WCHAR Buffer[256]; // [esp+98h] [ebp-610h] BYREF
  unsigned __int16 v27[256]; // [esp+298h] [ebp-410h] BYREF
  WCHAR RootPathName[262]; // [esp+498h] [ebp-210h] BYREF

  IsLocalUnsupportedFileSystem = 1;
  if ( CMountPoint::GetLocalMountPoint((CMountPoint *)a4, (struct CMtPtLocal **)&pTaskConfig.cxWidth) < 0
    || (IsBitLockerLocked = CMtPtLocal::IsBitLockerLocked((CMtPtLocal *)pTaskConfig.cxWidth),
        CMountPoint::Release(v10),
        !IsBitLockerLocked) )
  {
    IsLocalUnsupportedFileSystem = _GetIsLocalUnsupportedFileSystem((struct CMountPoint *)v25, v8, v18, v20);
    if ( IsLocalUnsupportedFileSystem >= 0 )
    {
      v11 = (char)a3;
      if ( (unsigned int)((char)a3 - 65) > 0x19 )
        v11 = (_BYTE)a3 - 32;
      v12 = v11 - 65;
      PathBuildRootW(pszRoot, v12);
      pszRoot[1] = 0;
      if ( pTaskConfig.cxWidth )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_S(
            10,
            (int)WPP_29201ac2c63f332ae67790760813da8f_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            v25);
        _ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x704C, (LPCWSTR)0x107B, 0x40u, v25, pszRoot);
      }
      else if ( StringCchCopyW(260, (char *)RootPathName, (unsigned __int16 *)&a4[8], v19, v21) >= 0 )
      {
        if ( CMountPoint::_ExtractDriveLetter(RootPathName) )
        {
          if ( !GetVolumeInformationW(RootPathName, 0, 0, 0, 0, 0, 0, 0) && GetLastError() == 1005 )
          {
            GoModal((int)a2, a1, 1);
            LoadStringW(g_hinst, 0x1001u, Buffer, 256);
            StringCchPrintfW((va_list)a2, v27, 256, Buffer);
            LODWORD(v16) = 96;
            memset(&pTaskConfig, 0, v16);
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.pszMainInstruction = v27;
            pTaskConfig.cbSize = 96;
            pTaskConfig.hwndParent = a2;
            pTaskConfig.pszWindowTitle = (PCWSTR)4125;
            pTaskConfig.pszContent = (PCWSTR)4124;
            pTaskConfig.cButtons = 1;
            pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)dword_6987CC6C;
            pTaskConfig.dwCommonButtons = 8;
            pTaskConfig.nDefaultButton = 6;
            TaskDialogIndirect(&pTaskConfig, (int *)&pTaskConfig.cxWidth, 0, 0);
            GoModal((int)a2, a1, 0);
            if ( pTaskConfig.cxWidth == 6 )
            {
              GoModal((int)a2, a1, 1);
              if ( DriveType(v12) == 5 )
              {
                v13 = CUdfFormatter::ShowPrepareDiscDialog(a2, v12, 0) == 0;
              }
              else
              {
                v14 = SHFormatDrive(a2, v12, 0xFFFFu, 0);
                v13 = v14 == -1 || v14 == -3;
              }
              GoModal((int)a2, a1, 0);
              if ( v13 )
              {
                GoModal((int)a2, a1, 1);
                LoadStringW(g_hinst, 0x100Au, Buffer, 256);
                StringCchPrintfW((va_list)a2, v27, 256, Buffer);
                LODWORD(v17) = 96;
                memset(&pTaskConfig, 0, v17);
                pTaskConfig.hInstance = g_hinst;
                pTaskConfig.pszMainInstruction = v27;
                pTaskConfig.cbSize = 96;
                pTaskConfig.hwndParent = a2;
                pTaskConfig.pszWindowTitle = (PCWSTR)4219;
                pTaskConfig.pszContent = (PCWSTR)4107;
                pTaskConfig.dwCommonButtons = 32;
                pTaskConfig.nDefaultButton = 8;
                TaskDialogIndirect(&pTaskConfig, 0, 0, 0);
                GoModal((int)a2, a1, 0);
                return -2147467259;
              }
              else
              {
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return IsLocalUnsupportedFileSystem;
}
