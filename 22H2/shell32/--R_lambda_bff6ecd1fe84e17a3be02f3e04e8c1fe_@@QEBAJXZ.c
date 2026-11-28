/*
 * XREFs of ??R_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@QEBAJXZ @ 0x18003C688
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@J@details@wil@@UEAAJXZ @ 0x18003C660 (-Run@-$functor_wrapper_other@AEAV_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@J@details@wil@@UEAAJ.c)
 * Callees:
 *     ??R_lambda_20a7ddec09b7dc4baddc9d194762364d_@@QEBAJXZ @ 0x18003C820 (--R_lambda_20a7ddec09b7dc4baddc9d194762364d_@@QEBAJXZ.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18003C980 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_::operator()(__int64 a1)
{
  IUnknown *v2; // rcx
  HRESULT ItemNamespaceCLSID; // ebx
  void *v4; // rcx
  HRESULT v5; // eax
  __int64 *v6; // rcx
  __int64 v7; // rax
  ITEMIDLIST *v8; // rcx
  ITEMIDLIST *v10; // rcx
  void *ppv; // [rsp+20h] [rbp-60h] BYREF
  char v12; // [rsp+28h] [rbp-58h] BYREF
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-50h] BYREF
  struct _GUID v14; // [rsp+38h] [rbp-48h] BYREF
  char v15; // [rsp+48h] [rbp-38h]
  _DWORD v16[4]; // [rsp+50h] [rbp-30h] BYREF
  GUID v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v2 = **(IUnknown ***)a1;
  if ( !v2 )
    return 0LL;
  pidl = 0LL;
  *(_QWORD *)&v14.Data1 = &pidl;
  *(_QWORD *)v14.Data4 = 0LL;
  v15 = 1;
  ItemNamespaceCLSID = SHGetIDListFromObject(v2, (LPITEMIDLIST *)v14.Data4);
  if ( v15 )
  {
    v4 = **(void ***)&v14.Data1;
    **(_QWORD **)&v14.Data1 = *(_QWORD *)v14.Data4;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( ItemNamespaceCLSID >= 0 )
  {
    ppv = (void *)pidl;
    v12 = 0;
    *(_QWORD *)&v14.Data1 = &ppv;
    *(_QWORD *)v14.Data4 = &v12;
    _lambda_20a7ddec09b7dc4baddc9d194762364d_::operator()(&v14);
    **(_BYTE **)(a1 + 8) = v12;
    if ( **(_BYTE **)(a1 + 8) )
    {
LABEL_15:
      v8 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v8 )
        CoTaskMemFree(v8);
      return 0LL;
    }
    ppv = 0LL;
    v5 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    ItemNamespaceCLSID = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E,
        (unsigned int)"Shell\\inc\\darkmodeutil.h",
        (const char *)(unsigned int)v5,
        (int)ppv);
    }
    else
    {
      v16[0] = -121459909;
      v16[1] = 1104811964;
      v16[2] = -1657579369;
      v16[3] = -2010267779;
      v17 = CLSID_ResultsFolder;
      ItemNamespaceCLSID = GetItemNamespaceCLSID((struct IShellItem *)ppv, &v14);
      if ( ItemNamespaceCLSID >= 0 )
      {
        v6 = (__int64 *)v16;
        while ( 1 )
        {
          v7 = *(_QWORD *)&v14.Data1 - *v6;
          if ( *(_QWORD *)&v14.Data1 == *v6 )
            v7 = *(_QWORD *)v14.Data4 - v6[1];
          if ( !v7 )
            break;
          v6 += 2;
          if ( v6 == &v18 )
            goto LABEL_14;
        }
        **(_BYTE **)(a1 + 8) = 1;
LABEL_14:
        wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(&ppv);
        goto LABEL_15;
      }
    }
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(&ppv);
  }
  v10 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)ItemNamespaceCLSID;
}
