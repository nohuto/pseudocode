/*
 * XREFs of ?_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x1803B8048
 * Callers:
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803B8A64 (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801FAF28 (WPP_SF_S.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x180226318 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x1803B4124 (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 */

bool __fastcall CWSDPublisher::_IsParentPublished(
        CWSDPublisher *this,
        struct IUsersFilesDescription *a2,
        struct IShellItem *a3)
{
  bool v5; // bl
  int v6; // eax
  CPublishedItemsService *v7; // rcx
  __int64 v8; // rcx
  const wchar_t *v9; // r9
  struct IShellItem *v11; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( (unsigned int)IsLibrary(a3) )
    goto LABEL_7;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))a3->lpVtbl->GetParent)(a3, &v11);
  if ( v6 >= 0 )
  {
    v5 = (unsigned int)IsPublishedAlready((__int64)a2, 0, v11, 0LL) == 0;
    ((void (*)(void))v11->lpVtbl->Release)();
LABEL_7:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_8;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control )
    return v5;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x28u, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v6);
    goto LABEL_7;
  }
LABEL_8:
  if ( v7 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 )
  {
    v8 = *((_QWORD *)v7 + 12);
    v9 = L"Yes";
    if ( !v5 )
      v9 = L"No";
    WPP_SF_S(v8, 0x29u, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v9);
  }
  return v5;
}
