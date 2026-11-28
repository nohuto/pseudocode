/*
 * XREFs of ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x18046625C
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x180469C34 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804C5A34 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     CreateWriteCloseFile @ 0x1801D65CC (CreateWriteCloseFile.c)
 *     SHDeleteFilePidl @ 0x1801D681C (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x1801D6A9C (SHMoveFile.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1803AFC90 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x180463160 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ResolveShortNameCollisions(
        LPCWSTR lpPathName,
        LPCWSTR lpString1,
        const struct _WIN32_FIND_DATAW *a3)
{
  WCHAR *cAlternateFileName; // rdi
  int v7; // eax
  WCHAR *v8; // rdi
  unsigned int v9; // esi
  int v10; // eax
  WCHAR *v11; // rbx
  LONG v12; // ebp
  __int64 v13; // rcx
  int v14; // eax
  LONG v15; // r8d
  const WCHAR *v16; // rdx
  LPCWSTR lpFileName; // [rsp+20h] [rbp-258h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-250h] BYREF
  WCHAR TempFileName[264]; // [rsp+30h] [rbp-248h] BYREF

  cAlternateFileName = a3->cAlternateFileName;
  if ( lstrcmpiW(lpString1, a3->cAlternateFileName) || !lstrcmpiW(cAlternateFileName, a3->cFileName) )
    return 0LL;
  lpFileName = 0LL;
  v7 = PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
         (__int64)lpPathName,
         (__int64)lpString1,
         (void **)&lpFileName);
  v8 = (WCHAR *)lpFileName;
  if ( v7 >= 0 )
  {
    pv = 0LL;
    v10 = PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
            (__int64)lpPathName,
            (__int64)a3->cFileName,
            &pv);
    v11 = (WCHAR *)pv;
    if ( v10 >= 0 )
    {
      v9 = 1;
      GetTempFileNameW(lpPathName, &c_szNULL, 1u, TempFileName);
      v12 = (a3->dwFileAttributes & 0x10) != 0 ? 0x20000 : 1;
      if ( (unsigned int)SHMoveFile(v11, TempFileName, v12) )
      {
        v14 = CreateWriteCloseFile(v13, v8);
        v15 = v12;
        v16 = v11;
        if ( v14 )
        {
          if ( (unsigned int)SHMoveFile(TempFileName, v11, v12) )
          {
            SHChangeNotify(0x2000, 5u, v11, 0LL);
            SHDeleteFilePidl(v8);
LABEL_10:
            if ( v11 )
              CoTaskMemFree(v11);
            goto LABEL_12;
          }
          DeleteFileWithRetry(v8);
          v15 = v12;
          v16 = v11;
        }
        SHMoveFile(TempFileName, v16, v15);
      }
    }
    v9 = 0;
    goto LABEL_10;
  }
  v9 = 0;
LABEL_12:
  if ( v8 )
    CoTaskMemFree(v8);
  return v9;
}
