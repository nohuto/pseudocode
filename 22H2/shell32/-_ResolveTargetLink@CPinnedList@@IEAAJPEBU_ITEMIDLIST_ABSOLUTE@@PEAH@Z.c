/*
 * XREFs of ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18049AD48
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800C1F20 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800523E0 (SHBindToFolderIDListParentEx.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x18049B1B8 (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 */

__int64 __fastcall CPinnedList::_ResolveTargetLink(CPinnedList *this, const ITEMIDLIST *a2, int *a3)
{
  HRESULT v6; // ebx
  struct IShellLinkW *v8; // [rsp+30h] [rbp-40h] BYREF
  void *v9; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+58h] [rbp-18h] BYREF

  v6 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v8) < 0 )
    {
LABEL_17:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v6;
    }
    if ( CPinnedList::s_GetDarwinLinkInfo(v8, &v13, 0LL, 0) )
    {
      if ( v13 )
      {
        v6 = 0;
LABEL_16:
        ((void (__fastcall *)(struct IShellLinkW *))v8->lpVtbl->Release)(v8);
        goto LABEL_17;
      }
    }
    else
    {
      if ( ((unsigned int (__fastcall *)(struct IShellLinkW *, LPCITEMIDLIST *))v8->lpVtbl->GetIDList)(v8, &pidl) )
      {
        v6 = 0;
      }
      else
      {
        v6 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v9, &ppidlLast);
        if ( v6 >= 0 )
        {
          v13 = 0x1000000;
          v6 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v9 + 72LL))(
                 v9,
                 1LL,
                 &ppidlLast,
                 &v13);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      if ( (v6 >= 0 || v6 == -2147467263) && v6 != 1 )
        goto LABEL_16;
    }
    v6 = (*(__int64 (__fastcall **)(char *, const ITEMIDLIST *, _QWORD, __int64))(*((_QWORD *)this + 3) + 128LL))(
           (char *)this + 24,
           a2,
           0LL,
           13LL);
    if ( v6 >= 0 )
      *a3 = 1;
    goto LABEL_16;
  }
  return (unsigned int)v6;
}
