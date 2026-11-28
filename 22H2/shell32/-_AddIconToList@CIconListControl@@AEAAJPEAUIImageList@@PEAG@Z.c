/*
 * XREFs of ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180310E14
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18002E304 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ImageList_ReplaceIcon @ 0x180040DC4 (ImageList_ReplaceIcon.c)
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800D42FC (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18030EF70 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconListControl::_AddIconToList(HIMAGELIST *this, struct IImageList *a2, unsigned __int16 *a3)
{
  int v6; // esi
  int v7; // eax
  unsigned int v8; // edi
  WCHAR *v9; // rbx
  unsigned int CachedImageIndexW; // esi
  HRESULT (__stdcall *GetIcon)(IImageList *, int, UINT, HICON *); // rdi
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  HICON v15; // rcx
  _BYTE v17[8]; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v18[14]; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int16 *v19; // [rsp+A8h] [rbp+Fh] BYREF
  HICON hicon; // [rsp+B0h] [rbp+17h] BYREF
  LPCWSTR pszIconPath; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v6 = PathParseIconLocationW(a3);
  pszIconPath = 0LL;
  v19 = a3;
  v18[0] = off_1805C9730;
  v18[1] = &v19;
  v18[13] = v18;
  v7 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (void **)&pszIconPath,
         (__int64)v17);
  v8 = v7;
  v9 = (WCHAR *)pszIconPath;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD76,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_13;
  }
  CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v6, 0);
  hicon = 0LL;
  GetIcon = a2->lpVtbl->GetIcon;
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    &hicon,
    0LL);
  v12 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, __int64, HICON *))GetIcon)(
          a2,
          CachedImageIndexW,
          0x10000LL,
          &hicon);
  v8 = v12;
  if ( v12 < 0 )
  {
    v13 = (unsigned int)v12;
    v14 = 3450LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)v13);
    v15 = hicon;
    goto LABEL_11;
  }
  v15 = hicon;
  if ( hicon )
  {
    if ( ImageList_ReplaceIcon(this[43], -1, hicon) == -1 )
    {
      v8 = -2147023728;
      v13 = 2147943568LL;
      v14 = 3454LL;
      goto LABEL_8;
    }
    v15 = hicon;
  }
  v8 = 0;
LABEL_11:
  if ( v15 )
    DestroyIcon(v15);
LABEL_13:
  if ( v9 )
    LocalFree(v9);
  return v8;
}
