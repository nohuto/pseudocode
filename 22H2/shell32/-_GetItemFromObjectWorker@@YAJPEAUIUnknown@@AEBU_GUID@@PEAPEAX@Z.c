/*
 * XREFs of ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180048578
 * Callers:
 *     SHGetItemFromObject @ 0x1800484E0 (SHGetItemFromObject.c)
 *     ?CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z @ 0x18007A194 (-CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x18007A5A8 (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18007B050 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x18007BC50 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18007E080 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x1800AF2B8 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1800B8120 (-Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18007C610 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetItemFromObjectWorker(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  IShellFolder *psfParent; // [rsp+40h] [rbp-10h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IUnknown *))a1->lpVtbl->QueryInterface)(a1);
  if ( v6 < 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v9) >= 0
      || (v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, LPCITEMIDLIST *))a1->lpVtbl->QueryInterface)(
                 a1,
                 &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                 &pidl),
          v6 >= 0)
      && (v6 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, GUID *, __int64 *))(*(_QWORD *)&pidl->mkid.cb + 40LL))(
                 pidl,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &v9),
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl),
          v6 >= 0) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v9 + 32LL))(
             v9,
             0LL,
             &psfParent,
             &pidl);
      if ( v6 >= 0 )
      {
        v6 = SHCreateItemWithParent(0LL, psfParent, pidl, a2, a3);
        CoTaskMemFree((LPVOID)pidl);
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v6;
}
