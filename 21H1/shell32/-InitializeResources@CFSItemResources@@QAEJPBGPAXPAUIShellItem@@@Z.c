/*
 * XREFs of ?InitializeResources@CFSItemResources@@QAEJPBGPAXPAUIShellItem@@@Z @ 0x69C145E9
 * Callers:
 *     ?CFSItemResources_CreateInstance@@YGJPBGPAXPAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKABU_GUID@@PAPAX@Z @ 0x69C1256D (-CFSItemResources_CreateInstance@@YGJPBGPAXPAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKABU_GUID@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     _SHDuplicateHandle@8 @ 0x69A11819 (_SHDuplicateHandle@8.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69A72D09 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@.c)
 *     ?close_reset@?$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_STORAGE_DEVICE_DESCRIPTOR@@@Z @ 0x69A742C3 (-close_reset@-$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z @ 0x69AD2E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z.c)
 *     ?GetVolumeFlagsFromHandle@@YGKPAX@Z @ 0x69C14540 (-GetVolumeFlagsFromHandle@@YGKPAX@Z.c)
 */

int __thiscall CFSItemResources::InitializeResources(CFSItemResources *this, char *a2, void *a3, struct IShellItem *a4)
{
  CFSItemResources *v5; // eax
  CFSItemResources *v6; // ebx
  void **v7; // esi
  void *v8; // ecx
  void *v9; // eax
  signed int v10; // esi
  void **v12; // ebx
  unsigned int v13; // [esp+0h] [ebp-54h]
  const char *v14; // [esp+4h] [ebp-50h]
  int v15; // [esp+8h] [ebp-4Ch]
  HLOCAL (__stdcall *v16)(HLOCAL); // [esp+14h] [ebp-40h] BYREF
  void *v17; // [esp+18h] [ebp-3Ch] BYREF
  void *v18; // [esp+1Ch] [ebp-38h] BYREF
  _DWORD FileInformation[11]; // [esp+20h] [ebp-34h] BYREF

  Microsoft::WRL::ComPtr<IShellItem>::operator=((int *)this + 25, (int)a4);
  v5 = (CFSItemResources *)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                             &v17,
                             a2,
                             0xFFFFFFFF);
  v6 = v5;
  v7 = (void **)((char *)this + 96);
  if ( (CFSItemResources *)((char *)this + 96) != v5 )
  {
    v8 = *v7;
    v9 = *(void **)v5;
    v18 = *(void **)v6;
    if ( v8 )
    {
      wil::details::resource_policy<_STORAGE_DEVICE_DESCRIPTOR *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,_STORAGE_DEVICE_DESCRIPTOR *,_STORAGE_DEVICE_DESCRIPTOR *,0,std::nullptr_t>::close_reset(v8);
      v9 = v18;
    }
    *v7 = v9;
    *(_DWORD *)v6 = 0;
  }
  if ( v17 )
  {
    v18 = v17;
    v16 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v18);
  }
  if ( !*v7 )
  {
    v10 = -2147024882;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (void *)v10,
      v13,
      v14,
      v15);
    return v10;
  }
  v12 = (void **)((char *)this + 20);
  v10 = SHDuplicateHandle(a3, (LPHANDLE)this + 5);
  if ( v10 < 0 )
    goto LABEL_9;
  *((_DWORD *)this + 6) = GetVolumeFlagsFromHandle(*v12);
  if ( GetFileInformationByHandleEx(*v12, FileBasicInfo, FileInformation, 0x28u) )
  {
    *((_DWORD *)this + 14) = FileInformation[0];
    *((_DWORD *)this + 15) = FileInformation[1];
    *((_DWORD *)this + 16) = FileInformation[4];
    *((_DWORD *)this + 17) = FileInformation[5];
    *((_DWORD *)this + 18) = FileInformation[2];
    *((_DWORD *)this + 19) = FileInformation[3];
  }
  return 0;
}
