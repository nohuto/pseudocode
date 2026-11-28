/*
 * XREFs of ?LoadFMIFS@@YGJPAUFMIFS@@@Z @ 0x69A69FD8
 * Callers:
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@@Z @ 0x69A6836C (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AAEJPAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?CreateInstance@CFormatEngine@@SGJPAPAV1@@Z @ 0x69A686A1 (-CreateInstance@CFormatEngine@@SGJPAPAV1@@Z.c)
 *     _SHChkDskDriveEx@8 @ 0x69A6C9A0 (_SHChkDskDriveEx@8.c)
 * Callees:
 *     <none>
 */

int __thiscall LoadFMIFS(int this)
{
  signed int v2; // esi
  HMODULE LibraryW; // eax
  signed int v4; // eax
  bool v5; // sf
  FARPROC FormatEx2; // eax
  FARPROC QuerySupportedMedia; // eax
  FARPROC ChkdskEx; // eax
  FARPROC QueryDeviceInformation; // eax
  FARPROC GetDefaultFileSystem; // eax
  FARPROC QueryCorruptionState; // eax
  FARPROC QueryFileSystemName; // eax
  signed int LastError; // eax
  bool v14; // sf

  v2 = 0;
  LibraryW = LoadLibraryW(L"FMIFS.DLL");
  *(_DWORD *)this = LibraryW;
  if ( LibraryW )
  {
    FormatEx2 = GetProcAddress(LibraryW, "FormatEx2");
    *(_DWORD *)(this + 4) = FormatEx2;
    if ( FormatEx2 )
    {
      QuerySupportedMedia = GetProcAddress(*(HMODULE *)this, "QuerySupportedMedia");
      *(_DWORD *)(this + 8) = QuerySupportedMedia;
      if ( QuerySupportedMedia )
      {
        ChkdskEx = GetProcAddress(*(HMODULE *)this, "ChkdskEx");
        *(_DWORD *)(this + 12) = ChkdskEx;
        if ( ChkdskEx )
        {
          QueryDeviceInformation = GetProcAddress(*(HMODULE *)this, "QueryDeviceInformation");
          *(_DWORD *)(this + 16) = QueryDeviceInformation;
          if ( QueryDeviceInformation )
          {
            GetDefaultFileSystem = GetProcAddress(*(HMODULE *)this, "GetDefaultFileSystem");
            *(_DWORD *)(this + 20) = GetDefaultFileSystem;
            if ( GetDefaultFileSystem )
            {
              QueryCorruptionState = GetProcAddress(*(HMODULE *)this, "QueryCorruptionState");
              *(_DWORD *)(this + 24) = QueryCorruptionState;
              if ( QueryCorruptionState )
              {
                QueryFileSystemName = GetProcAddress(*(HMODULE *)this, "QueryFileSystemName");
                *(_DWORD *)(this + 28) = QueryFileSystemName;
                if ( QueryFileSystemName )
                  return v2;
              }
            }
            LastError = GetLastError();
            v2 = LastError;
            v14 = LastError < 0;
            if ( LastError <= 0 )
              goto LABEL_16;
            v2 = (unsigned __int16)LastError | 0x80070000;
LABEL_15:
            v14 = v2 < 0;
LABEL_16:
            if ( !v14 )
              return v2;
            goto LABEL_17;
          }
        }
      }
    }
  }
  v4 = GetLastError();
  v2 = v4;
  v5 = v4 < 0;
  if ( v4 > 0 )
  {
    v2 = (unsigned __int16)v4 | 0x80070000;
    v5 = 1;
  }
  if ( v5 )
    goto LABEL_15;
  v2 = -2147467259;
LABEL_17:
  if ( *(_DWORD *)this )
  {
    FreeLibrary(*(HMODULE *)this);
    *(_DWORD *)this = 0;
  }
  return v2;
}
