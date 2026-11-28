/*
 * XREFs of ?s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CGXABU_GUID@@PAUIKnownFolder@@PBG2@Z @ 0x69AEF6AA
 * Callers:
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CGKPAX@Z @ 0x69AEF790 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CRestoreLibrariesExecute::s_RestoreKnownLibrary(
        int a1@<edx>,
        const KNOWNFOLDERID *a2@<ecx>,
        WCHAR *a3,
        const WCHAR *pszPath,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  const WCHAR *FileNameW; // esi
  const WCHAR *v8; // eax
  size_t v9; // [esp-8h] [ebp-228h]
  unsigned int v10; // [esp+0h] [ebp-220h]
  const WCHAR *v11; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-21Ch]
  LPVOID pv; // [esp+10h] [ebp-210h] BYREF
  WCHAR v15[260]; // [esp+14h] [ebp-20Ch] BYREF

  FileNameW = PathFindFileNameW(pszPath);
  v8 = PathFindFileNameW(a3);
  if ( FileNameW )
  {
    if ( v8 )
    {
      if ( StrCmpICW(v8, FileNameW) )
      {
        if ( StringCchCopyW(260, (char *)v15, a3, v10, v12) >= 0 )
        {
          if ( PathRemoveFileSpecW(v15) )
          {
            HIDWORD(v9) = FileNameW;
            LODWORD(v9) = 260;
            if ( PathCchAppend(v15, v9, v11) >= 0 )
              SHSetKnownFolderPath(a2, 0, 0, v15);
          }
        }
      }
    }
  }
  if ( (*(int (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)a1 + 24))(
         *(_DWORD *)(*(_DWORD *)a1 + 24),
         a1,
         0x8000,
         &pv) >= 0 )
    CoTaskMemFree(pv);
}
