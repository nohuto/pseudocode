/*
 * XREFs of ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x1804E0C38
 * Callers:
 *     ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804E0B10 (-GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     PathGetPathDisplayName @ 0x180296890 (PathGetPathDisplayName.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18029ACF4 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IShellItem2_GetInfoTip(struct IShellItem *a1, char *a2)
{
  int IdentityItemName; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char v7; // di
  HRESULT (__stdcall *BindToHandler)(IShellItem2 *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__stdcall *AddRef)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v10; // eax
  int v11; // eax
  size_t v12; // rdx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-18h] BYREF
  int v16[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *(_WORD *)a2 = 0;
  pszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  IdentityItemName = GetIdentityItemName(a1, 0x80028000, (unsigned __int16 **)&pszPath);
  v5 = IdentityItemName;
  if ( IdentityItemName < 0 )
  {
    v6 = 25LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\Shell\\private\\inc\\InfoTipHelper.h",
      (const char *)(unsigned int)IdentityItemName);
    goto LABEL_26;
  }
  v7 = 1;
  if ( PathIsNetworkPathW(pszPath) )
    goto LABEL_16;
  *(_QWORD *)v16 = 0LL;
  BindToHandler = (HRESULT (__stdcall *)(IShellItem2 *, IBindCtx *, const GUID *const, const IID *const, void **))a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v16);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         v16) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**(_QWORD **)v16 + 48LL))(
         *(_QWORD *)v16,
         17760256LL,
         L"NoJumpListPathTooltip") >= 0 )
  {
    v5 = -2147467259;
LABEL_11:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v16);
    goto LABEL_26;
  }
  pv = 0LL;
  AddRef = (HRESULT (__stdcall *)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *))a1->lpVtbl[2].AddRef;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, LPVOID *))AddRef)(
         a1,
         &PKEY_ItemPathDisplayNarrow,
         &pv) >= 0 )
  {
    v10 = StringCchCopyW(a2, 260LL, (char *)pv);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (__int64)"internal\\Shell\\private\\inc\\InfoTipHelper.h",
        (const char *)(unsigned int)v10);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_11;
    }
    v7 = 0;
  }
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v16);
  if ( v7 )
  {
LABEL_16:
    LODWORD(pv) = 0;
    v11 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetAttributes)(
            a1,
            0x20000000LL,
            &pv);
    if ( v11 >= 0 )
    {
      if ( ((unsigned int)pv & 0x20000000) == 0 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( pszPath[v12] );
        PathCchRemoveExtension((PWSTR)pszPath, v12);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        49LL,
        (__int64)"internal\\Shell\\private\\inc\\InfoTipHelper.h",
        (const char *)(unsigned int)v11);
    }
    IdentityItemName = PathGetPathDisplayName((__int64)pszPath, a2, 0x104u);
    v5 = IdentityItemName;
    if ( IdentityItemName < 0 )
    {
      v6 = 58LL;
      goto LABEL_24;
    }
  }
  v5 = 0;
LABEL_26:
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v5;
}
