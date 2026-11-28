/*
 * XREFs of ??1CFSItemResources@@AEAA@XZ @ 0x1804613B4
 * Callers:
 *     ?Release@CFSItemResources@@UEAAKXZ @ 0x180465D90 (-Release@CFSItemResources@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1804630C4 (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSItemResources::~CFSItemResources(CFSItemResources *this)
{
  const FILETIME *v2; // rdx
  const FILETIME *v3; // r9
  const FILETIME *v4; // r8
  HANDLE *v5; // rdi
  const unsigned __int16 *v6; // rdx
  void *v7; // rcx
  char *v8; // rcx
  __int64 FileInformation; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)this = &CFSItemResources::`vftable'{for `IShellItemResources'};
  *((_QWORD *)this + 1) = &CFSItemResources::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 2) = &CFSItemResources::`vftable'{for `IPrivateFileSystemResources'};
  if ( !*((_DWORD *)this + 27) )
  {
    v2 = (const FILETIME *)(((unsigned __int64)this + 72) & -(__int64)(*((_DWORD *)this + 24) != 0));
    v3 = (const FILETIME *)(((unsigned __int64)this + 80) & -(__int64)(*((_DWORD *)this + 25) != 0));
    v4 = (const FILETIME *)(((unsigned __int64)this + 88) & -(__int64)(*((_DWORD *)this + 26) != 0));
    if ( v2 || v3 || v4 )
      SetFileTime(*((HANDLE *)this + 4), v2, v4, v3);
  }
  v5 = (HANDLE *)((char *)this + 32);
  CancelIoEx(*((HANDLE *)this + 4), 0LL);
  if ( *((_DWORD *)this + 27) )
  {
    FileInformation = 0LL;
    NtSetInformationFile(*v5, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
    v6 = &pszStart;
    if ( *((_QWORD *)this + 14) )
      v6 = (const unsigned __int16 *)*((_QWORD *)this + 14);
    DeleteFileOrFolderAndCloseHandle((void **)this + 4, v6, *((_DWORD *)this + 12));
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 15);
  v7 = (void *)*((_QWORD *)this + 14);
  if ( v7 )
    LocalFree(v7);
  v8 = (char *)*v5;
  *v5 = 0LL;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
}
