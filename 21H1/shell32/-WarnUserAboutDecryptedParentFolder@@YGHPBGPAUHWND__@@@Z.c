/*
 * XREFs of ?WarnUserAboutDecryptedParentFolder@@YGHPBGPAUHWND__@@@Z @ 0x69B75376
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __usercall WarnUserAboutDecryptedParentFolder@<eax>(int a1@<edx>, WCHAR *a2@<ecx>, unsigned int a3@<edi>)
{
  int v5; // edi
  DWORD FileAttributesW; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-214h]
  WCHAR pszPath[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( PathIsRootW(a2) || PathIsDirectoryW(a2) )
    return 1;
  v5 = 1;
  StringCchCopyW(260, (char *)pszPath, a2, a3, v9);
  PathRemoveFileSpecW(pszPath);
  FileAttributesW = GetFileAttributesW(pszPath);
  if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) == 0 && !PathIsRootW(pszPath) )
    v5 = SHMessageBoxCheckExW(a1, g_hinst, 1104, EncryptionWarningDlgProc, pszPath, 1, L"EncryptionWarning");
  return v5 == 1;
}
