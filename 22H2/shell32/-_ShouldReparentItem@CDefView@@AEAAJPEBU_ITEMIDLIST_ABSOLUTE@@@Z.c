/*
 * XREFs of ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180221D94
 * Callers:
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180211BD0 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18007D9C0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800EEA10 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDefView::_ShouldReparentItem(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  int v3; // eax
  unsigned int v4; // r14d
  HRESULT v5; // eax
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rsi
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  int v8; // eax
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, __int64 *); // rsi
  unsigned int i; // r15d
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, void **); // rsi
  __int64 *v14; // rcx
  HRESULT v15; // eax
  struct IBindCtx *v16; // rdx
  const struct _GUID *v17; // r8
  int UnaliasedItem; // eax
  void *v20; // [rsp+30h] [rbp-40h] BYREF
  int v21; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v22; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+58h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  pidl2 = 0LL;
  v3 = SHILCloneParent(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( ILIsEqual(this[90], pidl2) )
    {
      v4 = 1;
      goto LABEL_31;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v5 = SHCreateItemFromIDList(pidl2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39E0,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v5);
LABEL_30:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      goto LABEL_31;
    }
    v25 = 0LL;
    v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[67];
    v7 = (__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))**v6;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    v8 = v7(v6, &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9, &v25);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39E2,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v8);
LABEL_29:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      goto LABEL_30;
    }
    v24 = 0LL;
    v9 = v25;
    v10 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 24LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v24);
    if ( v10(v9, &v24) >= 0 )
    {
      v20 = 0LL;
      for ( i = 0; ; ++i )
      {
        v12 = v24;
        v13 = *(int (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v24 + 64LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
        if ( v13(v12, i, &v20) < 0 )
          break;
        if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v20 + 56LL))(
               v20,
               ppv,
               0x20000000LL,
               &v21) >= 0
          && !v21 )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
          v4 = 0;
          goto LABEL_28;
        }
      }
      v14 = (__int64 *)&v20;
      goto LABEL_27;
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
    v15 = SHCreateItemFromIDList(this[90], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v22);
    v4 = v15;
    if ( v15 >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
      UnaliasedItem = GetUnaliasedItem(v22, v16, v17, &v20);
      v4 = UnaliasedItem;
      if ( UnaliasedItem >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v20 + 56LL))(
               v20,
               ppv,
               0x20000000LL,
               &v21) < 0
          || v21 )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
          v14 = (__int64 *)&v22;
LABEL_27:
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v14);
          v4 = -2147467259;
          goto LABEL_28;
        }
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39F7,
          (__int64)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)UnaliasedItem);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39F4,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v15);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
LABEL_28:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v24);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39DB,
    (__int64)"shell\\shell32\\defview.cpp",
    (const char *)(unsigned int)v3);
LABEL_31:
  CoTaskMemFree((LPVOID)pidl2);
  return v4;
}
