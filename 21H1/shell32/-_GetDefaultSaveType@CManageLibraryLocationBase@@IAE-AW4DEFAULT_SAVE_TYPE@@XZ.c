/*
 * XREFs of ?_GetDefaultSaveType@CManageLibraryLocationBase@@IAE?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x69CA0A5B
 * Callers:
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA2689 (-_ReportSQMEvents@CManageLibraryLocationBase@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathIsSystemDrive@4 @ 0x698DC08B (_PathIsSystemDrive@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CManageLibraryLocationBase::_GetDefaultSaveType(_DWORD *this)
{
  int v1; // edi
  int v2; // ecx
  int DriveNumberW; // esi
  int v5; // [esp-4h] [ebp-1Ch]
  LPCWSTR pszPath; // [esp+8h] [ebp-10h] BYREF
  WCHAR pszRoot[4]; // [esp+Ch] [ebp-Ch] BYREF

  v1 = 0;
  if ( this[8] )
  {
    v2 = this[82];
    if ( v2 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, int, LPCWSTR *))(*(_DWORD *)v2 + 20))(
             *(_DWORD *)(*(_DWORD *)v2 + 20),
             v2,
             -2147319808,
             &pszPath) >= 0 )
      {
        if ( PathIsUNCW(pszPath) )
        {
          v5 = 4;
        }
        else
        {
          DriveNumberW = PathGetDriveNumberW(pszPath);
          PathBuildRootW(pszRoot, DriveNumberW);
          if ( DriveType(DriveNumberW) != 2 )
          {
            v1 = 2 - (PathIsSystemDrive(pszRoot) != 0);
            goto LABEL_10;
          }
          v5 = 3;
        }
        v1 = v5;
LABEL_10:
        CoTaskMemFree((LPVOID)pszPath);
      }
    }
  }
  return v1;
}
