/*
 * XREFs of ??R_lambda_20a7ddec09b7dc4baddc9d194762364d_@@QEBAJXZ @ 0x18003C820
 * Callers:
 *     ??R_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@QEBAJXZ @ 0x18003C688 (--R_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@QEBAJXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B6EB4 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_20a7ddec09b7dc4baddc9d194762364d_::operator()(__int64 a1)
{
  char v2; // si
  int v3; // ebx
  ITEMIDLIST *v4; // rcx
  HRESULT v5; // eax
  int v6; // eax
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  ITEMIDLIST *v10; // rcx
  struct _ITEMID_CHILD *v12; // [rsp+28h] [rbp-38h] BYREF
  char v13; // [rsp+30h] [rbp-30h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pidl = 0LL;
  v12 = 0LL;
  v2 = 1;
  v13 = 1;
  v3 = SHILCloneFirst(**(const struct _ITEMIDLIST_RELATIVE ***)a1, &v12);
  if ( v13 )
  {
    v4 = (ITEMIDLIST *)pidl;
    pidl = (LPCITEMIDLIST)v12;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (unsigned int)"Shell\\inc\\darkmodeutil.h",
      (const char *)(unsigned int)v3,
      (int)&pidl);
  }
  else
  {
    ppv = 0LL;
    v5 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24,
        (unsigned int)"Shell\\inc\\darkmodeutil.h",
        (const char *)(unsigned int)v5,
        (int)&pidl);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)ppv + 112LL))(
             ppv,
             &PKEY_NamespaceCLSID,
             &v16);
      v7 = v6;
      if ( v6 < 0 )
      {
        v3 = -2147023728;
        if ( v6 != -2147023728 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x27,
            (unsigned int)"Shell\\inc\\darkmodeutil.h",
            (const char *)(unsigned int)v6,
            (int)&pidl);
          v3 = v7;
        }
      }
      else
      {
        v8 = v16 - *(_QWORD *)&CLSID_ControlPanel.Data1;
        if ( v16 == *(_QWORD *)&CLSID_ControlPanel.Data1 )
          v8 = v17 - *(_QWORD *)CLSID_ControlPanel.Data4;
        if ( v8 )
        {
          v9 = v16 - *(_QWORD *)&CLSID_ControlPanelCategory.Data1;
          if ( v16 == *(_QWORD *)&CLSID_ControlPanelCategory.Data1 )
            v9 = v17 - *(_QWORD *)CLSID_ControlPanelCategory.Data4;
          if ( v9 )
            v2 = 0;
        }
        **(_BYTE **)(a1 + 8) = v2;
        v3 = 0;
      }
    }
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(&ppv);
  }
  v10 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)v3;
}
