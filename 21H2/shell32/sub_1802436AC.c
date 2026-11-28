/*
 * XREFs of sub_1802436AC @ 0x1802436AC
 * Callers:
 *     sub_1802411B4 @ 0x1802411B4 (sub_1802411B4.c)
 *     sub_180241524 @ 0x180241524 (sub_180241524.c)
 *     sub_180246CEC @ 0x180246CEC (sub_180246CEC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1802436AC(__int64 a1)
{
  int v2; // ebx
  HMODULE LibraryW; // rax
  FARPROC FormatEx2; // rax
  FARPROC QuerySupportedMedia; // rax
  FARPROC ChkdskEx; // rax
  FARPROC QueryDeviceInformation; // rax
  FARPROC GetDefaultFileSystem; // rax
  FARPROC QueryCorruptionState; // rax
  FARPROC QueryFileSystemName; // rax
  signed int LastError; // eax

  v2 = 0;
  LibraryW = LoadLibraryW(L"FMIFS.DLL");
  *(_QWORD *)a1 = LibraryW;
  if ( !LibraryW )
    goto LABEL_6;
  FormatEx2 = GetProcAddress(LibraryW, "FormatEx2");
  *(_QWORD *)(a1 + 8) = FormatEx2;
  if ( !FormatEx2 )
    goto LABEL_6;
  QuerySupportedMedia = GetProcAddress(*(HMODULE *)a1, "QuerySupportedMedia");
  *(_QWORD *)(a1 + 16) = QuerySupportedMedia;
  if ( QuerySupportedMedia
    && (ChkdskEx = GetProcAddress(*(HMODULE *)a1, "ChkdskEx"), (*(_QWORD *)(a1 + 24) = ChkdskEx) != 0LL)
    && (QueryDeviceInformation = GetProcAddress(*(HMODULE *)a1, "QueryDeviceInformation"),
        (*(_QWORD *)(a1 + 32) = QueryDeviceInformation) != 0LL) )
  {
    GetDefaultFileSystem = GetProcAddress(*(HMODULE *)a1, "GetDefaultFileSystem");
    *(_QWORD *)(a1 + 40) = GetDefaultFileSystem;
    if ( GetDefaultFileSystem )
    {
      QueryCorruptionState = GetProcAddress(*(HMODULE *)a1, "QueryCorruptionState");
      *(_QWORD *)(a1 + 48) = QueryCorruptionState;
      if ( QueryCorruptionState )
      {
        QueryFileSystemName = GetProcAddress(*(HMODULE *)a1, "QueryFileSystemName");
        *(_QWORD *)(a1 + 56) = QueryFileSystemName;
        if ( QueryFileSystemName )
          return (unsigned int)v2;
      }
    }
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
LABEL_6:
    v2 = sub_1800B4744();
  }
  if ( v2 < 0 && *(_QWORD *)a1 )
  {
    FreeLibrary(*(HMODULE *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  return (unsigned int)v2;
}
