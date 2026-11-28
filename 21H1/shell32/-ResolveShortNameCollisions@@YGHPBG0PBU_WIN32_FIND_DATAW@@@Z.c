/*
 * XREFs of ?ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z @ 0x69C15796
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AAEJK@Z @ 0x69C1869E (-_HandleNameCollision@CFSTransfer@@AAEJK@Z.c)
 *     ?ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z @ 0x69C5D158 (-ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _CreateWriteCloseFile@16 @ 0x69A11CF0 (_CreateWriteCloseFile@16.c)
 *     _SHDeleteFilePidl@8 @ 0x69A11E63 (_SHDeleteFilePidl@8.c)
 *     _SHMoveFile@16 @ 0x69A11FF8 (_SHMoveFile@16.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YGJPBG0AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69B88483 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX.c)
 *     ?DeleteFileWithRetry@@YG_NPBG@Z @ 0x69C132AB (-DeleteFileWithRetry@@YG_NPBG@Z.c)
 */

int __userpurge ResolveShortNameCollisions@<eax>(
        const void *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const struct _WIN32_FIND_DATAW *a5)
{
  int v6; // ebx
  int v7; // eax
  const WCHAR *v8; // edi
  int v9; // eax
  const WCHAR *v10; // esi
  LONG v11; // ebx
  int v12; // ecx
  int v13; // ecx
  void (__stdcall *v14)(LPVOID); // esi
  int v15; // ecx
  void (__stdcall *v18)(LPVOID); // [esp+14h] [ebp-228h] BYREF
  int v19; // [esp+18h] [ebp-224h] BYREF
  LPCWSTR lpFileName; // [esp+1Ch] [ebp-220h] BYREF
  LPCVOID dwItem1; // [esp+20h] [ebp-21Ch] BYREF
  WCHAR TempFileName[266]; // [esp+24h] [ebp-218h] BYREF
  int v23; // [esp+238h] [ebp-4h]

  dwItem1 = a1;
  v19 = (int)a3;
  if ( lstrcmpiW((LPCWSTR)a1, a3 + 282) )
    return 0;
  v18 = (void (__stdcall *)(LPVOID))(a3 + 22);
  if ( !lstrcmpiW(a3 + 282, a3 + 22) )
    return 0;
  v6 = 0;
  lpFileName = 0;
  v23 = 0;
  v7 = PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
         (int)a2,
         (int)dwItem1,
         (void **)&lpFileName);
  v8 = lpFileName;
  if ( v7 < 0 )
    goto LABEL_14;
  dwItem1 = 0;
  LOBYTE(v23) = 1;
  v9 = PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
         (int)a2,
         (int)v18,
         (void **)&dwItem1);
  v10 = (const WCHAR *)dwItem1;
  if ( v9 < 0 )
    goto LABEL_8;
  GetTempFileNameW(a2, &c_szNULL, 1u, TempFileName);
  v11 = (*(_DWORD *)v19 & 0x10) != 0 ? 0x20000 : 1;
  if ( !SHMoveFile(v10, TempFileName, v11, v19) )
    goto LABEL_8;
  if ( !CreateWriteCloseFile(v12, v8, v12, v12) )
  {
    SHMoveFile(TempFileName, v10, v11, v13);
LABEL_8:
    v6 = 0;
    goto LABEL_9;
  }
  if ( !SHMoveFile(TempFileName, v10, v11, v13) )
  {
    DeleteFileWithRetry(v8);
    SHMoveFile(TempFileName, v10, v11, v15);
    goto LABEL_8;
  }
  SHChangeNotify(0x2000, 5u, v10, 0);
  SHDeleteFilePidl(v8);
  v6 = 1;
LABEL_9:
  LOBYTE(v23) = 0;
  if ( !v10 )
  {
LABEL_14:
    v14 = CoTaskMemFree;
    goto LABEL_15;
  }
  v19 = (int)v10;
  v14 = CoTaskMemFree;
  v18 = CoTaskMemFree;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
LABEL_15:
  v23 = -1;
  if ( v8 )
  {
    v19 = (int)v8;
    v18 = v14;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
  }
  return v6;
}
