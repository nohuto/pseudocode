/*
 * XREFs of _SHChkDskDriveEx@8 @ 0x69A6C9A0
 * Callers:
 *     ?ScanDskW_OnOk@@YGXPAUHWND__@@@Z @ 0x69A6A729 (-ScanDskW_OnOk@@YGXPAUHWND__@@@Z.c)
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 *     ?_DiskToolsCommand@@YGHPAUDRIVEPROPSHEETPAGE@@IJ@Z @ 0x69ADBE46 (-_DiskToolsCommand@@YGHPAUDRIVEPROPSHEETPAGE@@IJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z @ 0x69A292C1 (-CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z.c)
 *     ?CheckAccessToDrive@@YGJPBG@Z @ 0x69A680E6 (-CheckAccessToDrive@@YGJPBG@Z.c)
 *     ?LoadFMIFS@@YGJPAUFMIFS@@@Z @ 0x69A69FD8 (-LoadFMIFS@@YGJPAUFMIFS@@@Z.c)
 *     _SHFormatDrive@16 @ 0x69A6CC00 (_SHFormatDrive@16.c)
 */

int __fastcall SHChkDskDriveEx(HWND a1, unsigned __int16 *a2)
{
  int FMIFS; // ebx
  UINT DriveNumberW; // eax
  unsigned int v5; // ecx
  char v6; // al
  HRESULT v7; // eax
  size_t v9; // [esp-4h] [ebp-48Ch]
  unsigned int v10; // [esp+0h] [ebp-488h]
  const struct _GUID *v11; // [esp+0h] [ebp-488h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-484h]
  void **v13; // [esp+4h] [ebp-484h]
  HMODULE hLibModule[8]; // [esp+10h] [ebp-478h] BYREF
  unsigned int v15; // [esp+30h] [ebp-458h]
  char v16; // [esp+37h] [ebp-451h]
  unsigned int v17; // [esp+38h] [ebp-450h] BYREF
  char v18; // [esp+3Ch] [ebp-44Ch]
  struct _GUID ppv[32]; // [esp+44h] [ebp-444h] BYREF
  WCHAR pszPath[260]; // [esp+250h] [ebp-238h] BYREF
  WCHAR FileSystemNameBuffer[22]; // [esp+458h] [ebp-30h] BYREF
  int v22; // [esp+484h] [ebp-4h]

  v15 = (unsigned int)a1;
  FMIFS = StringCchCopyW(260, (char *)pszPath, a2, v10, v12);
  v16 = 0;
  memset(hLibModule, 0, sizeof(hLibModule));
  if ( FMIFS >= 0 )
  {
    LODWORD(v9) = 260;
    FMIFS = -2147024774;
    if ( PathCchAddBackslash(pszPath, v9) >= 0 )
    {
      FMIFS = 0;
      if ( GetVolumeInformationW(pszPath, 0, 0, 0, 0, 0, FileSystemNameBuffer, 0x10u) )
      {
        ppv[0].Data1 = 0;
        FMIFS = CheckAccessToDrive(pszPath);
        if ( FMIFS == -2147024891 )
        {
          v16 = 1;
          FMIFS = 0;
        }
        if ( FMIFS < 0 || (FMIFS = LoadFMIFS((int)hLibModule), FMIFS < 0) )
        {
          v6 = 1;
        }
        else
        {
          if ( !GetVolumeNameForVolumeMountPointW(pszPath, &ppv[0].Data2, 0x104u) )
            goto LABEL_16;
          v5 = 2 * wcslen(&ppv[0].Data2) - 2;
          if ( v5 >= 0x208 )
            __report_rangecheckfailure();
          *(unsigned __int16 *)((char *)&ppv[0].Data2 + v5) = 0;
          if ( !((unsigned __int8 (__thiscall *)(HMODULE, unsigned __int16 *, unsigned int *, _DWORD))hLibModule[6])(
                  hLibModule[6],
                  &ppv[0].Data2,
                  &v17,
                  0)
            || (v18 & 3) == 0 )
          {
LABEL_16:
            v16 = 1;
          }
          FreeLibrary(hLibModule[0]);
          v6 = v16;
        }
        if ( FMIFS >= 0 )
        {
          v7 = v6
             ? CoCreateInstanceAsAdmin(
                 &CLSID_CheckDiskDialog,
                 (va_list)a1,
                 &_GUID_504b27aa_001f_4179_9ad0_663a37c317a9,
                 ppv,
                 v11,
                 v13)
             : CoCreateInstance(
                 &CLSID_CheckDiskDialog,
                 0,
                 4u,
                 &_GUID_504b27aa_001f_4179_9ad0_663a37c317a9,
                 (LPVOID *)ppv);
          FMIFS = v7;
          if ( v7 >= 0 )
            FMIFS = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned int, WCHAR *))(*(_DWORD *)ppv[0].Data1 + 12))(
                      *(_DWORD *)(*(_DWORD *)ppv[0].Data1 + 12),
                      ppv[0].Data1,
                      v15,
                      pszPath);
        }
        v22 = 0;
        if ( ppv[0].Data1 )
          (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)ppv[0].Data1 + 8))(
            *(_DWORD *)(*(_DWORD *)ppv[0].Data1 + 8),
            ppv[0].Data1);
      }
      else if ( GetLastError() == 1005 )
      {
        if ( _ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x708E, 0, 0x44u) == 6 )
        {
          DriveNumberW = PathGetDriveNumberW(pszPath);
          SHFormatDrive(a1, DriveNumberW, 0, 0);
        }
      }
      else
      {
        _ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x708F, 0, 0x30u);
      }
    }
  }
  return FMIFS;
}
