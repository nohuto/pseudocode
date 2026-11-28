/*
 * XREFs of ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3
 * Callers:
 *     _DeleteItemsInDataObject@16 @ 0x69A64264 (_DeleteItemsInDataObject@16.c)
 *     _SHFileOperationEx@28 @ 0x69A66862 (_SHFileOperationEx@28.c)
 *     _BBPurgeAll@12 @ 0x69AD4CF2 (_BBPurgeAll@12.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z @ 0x69AF5964 (-_PermanentDeleteFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z.c)
 *     ?_RestoreFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z @ 0x69AF5B34 (-_RestoreFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z @ 0x69B1240E (-_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z.c)
 *     ?GetLocalCopyDownloadFileOperations@@YGJPAUHWND__@@W4LCFLAGS@@PAPAUIFileOperation@@@Z @ 0x69B3373C (-GetLocalCopyDownloadFileOperations@@YGJPAUHWND__@@W4LCFLAGS@@PAPAUIFileOperation@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ @ 0x69C0A9E1 (-_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ.c)
 *     ?Compact@CRecycleBinBase@@UAGJXZ @ 0x69C530E0 (-Compact@CRecycleBinBase@@UAGJXZ.c)
 *     ?_CreateFileOrFolder@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C79FFA (-_CreateFileOrFolder@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBG@Z @ 0x69C8F53E (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHCreateFileOperation@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<esi>,
        HWND a4,
        unsigned int a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT v8; // edi
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF

  v8 = CoCreateInstance(&CLSID_FileOperation, 0, 3u, &_GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           a1,
           a3);
    if ( v8 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 36))(*(_DWORD *)(*(_DWORD *)ppv + 36), ppv, a2);
      if ( v8 >= 0 )
        v8 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, unsigned int))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8,
               a5);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v8;
}
