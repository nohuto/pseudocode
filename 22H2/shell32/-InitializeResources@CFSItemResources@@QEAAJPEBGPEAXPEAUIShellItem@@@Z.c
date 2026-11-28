/*
 * XREFs of ?InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z @ 0x180464B7C
 * Callers:
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x180462040 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008FB68 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHDuplicateHandle@@YAJPEAXPEAPEAX@Z @ 0x18010BDD8 (-SHDuplicateHandle@@YAJPEAXPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18024CA0C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x1802C8E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?GetVolumeFlagsFromHandle@@YAKPEAX@Z @ 0x180464A64 (-GetVolumeFlagsFromHandle@@YAKPEAX@Z.c)
 */

__int64 __fastcall CFSItemResources::InitializeResources(
        CFSItemResources *this,
        char *a2,
        void *a3,
        struct IShellItem *a4)
{
  const char *v7; // r9
  void **v8; // rax
  void **v9; // rsi
  int v10; // ebx
  __int64 v11; // rdx
  void **v13; // rsi
  int VolumeFlagsFromHandle; // eax
  void *v15; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-68h] BYREF
  _DWORD FileInformation[10]; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 15, (__int64)a4);
  v8 = (void **)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  &hMem,
                  a2,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v7);
  v9 = v8;
  if ( (void **)((char *)this + 112) != v8 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 14,
      *v8);
    *v9 = 0LL;
  }
  if ( hMem )
    LocalFree(hMem);
  if ( !*((_QWORD *)this + 14) )
  {
    v10 = -2147024882;
    v11 = 1626LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v13 = (void **)((char *)this + 32);
  v10 = SHDuplicateHandle(a3, (LPHANDLE)this + 4);
  if ( v10 < 0 )
  {
    v11 = 1628LL;
    goto LABEL_7;
  }
  VolumeFlagsFromHandle = GetVolumeFlagsFromHandle(*v13);
  v15 = *v13;
  *((_DWORD *)this + 10) = VolumeFlagsFromHandle;
  if ( GetFileInformationByHandleEx(v15, FileBasicInfo, FileInformation, 0x28u) )
  {
    *((_DWORD *)this + 18) = FileInformation[0];
    *((_DWORD *)this + 19) = FileInformation[1];
    *((_DWORD *)this + 20) = FileInformation[4];
    *((_DWORD *)this + 21) = FileInformation[5];
    *((_DWORD *)this + 22) = FileInformation[2];
    *((_DWORD *)this + 23) = FileInformation[3];
  }
  return 0LL;
}
