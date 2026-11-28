/*
 * XREFs of ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804CA1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z @ 0x1802818BC (-ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180479A68 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CNetFolderViewCB::_OnOpenRemotePrinters(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  struct _ITEMIDLIST_ABSOLUTE **v4; // rdx
  int IDList; // ebx
  struct IBindCtx *v6; // r8
  struct _ITEMIDLIST_ABSOLUTE *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rdx
  LPVOID v10; // rsi
  void *v11; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v12; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+28h] [rbp-38h] BYREF
  char v15; // [rsp+30h] [rbp-30h]
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h]
  struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v18 = 0LL;
  v14 = 0LL;
  v15 = 1;
  IDList = CNetFolderUI::GetIDList((CNetFolderUI *)a1[10].lpVtbl, &v14);
  if ( v15 )
  {
    v4 = &v18;
    v7 = v18;
    v18 = v14;
    if ( v7 )
      CoTaskMemFree(v7);
  }
  if ( IDList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"shell\\shell32\\netfldrcb.cpp",
      (const char *)(unsigned int)IDList);
    goto LABEL_18;
  }
  pv = 0LL;
  v14 = 0LL;
  v15 = 1;
  IDList = ParseRelativeNameFromParentIDList((const ITEMIDLIST *)v18, (const unsigned __int16 *)v4, v6, &v14);
  if ( v15 )
  {
    v8 = pv;
    pv = v14;
    if ( v8 )
      CoTaskMemFree(v8);
  }
  if ( IDList >= 0 )
  {
    v10 = pv;
    IDList = IUnknown_QueryService(
               (IUnknown *)a1[5].lpVtbl,
               (const GUID *const)&SID_STopLevelBrowser,
               &GUID_000214e2_0000_0000_c000_000000000046,
               &ppvOut);
    if ( IDList >= 0 )
    {
      IDList = (*(__int64 (__fastcall **)(void *, LPVOID, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, v10, 1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      if ( IDList >= 0 )
      {
        IDList = 0;
        goto LABEL_16;
      }
    }
    v9 = 177LL;
  }
  else
  {
    v9 = 175LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\netfldrcb.cpp",
    (const char *)(unsigned int)IDList);
LABEL_16:
  v11 = pv;
  pv = 0LL;
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_18:
  v12 = v18;
  v18 = 0LL;
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)IDList;
}
