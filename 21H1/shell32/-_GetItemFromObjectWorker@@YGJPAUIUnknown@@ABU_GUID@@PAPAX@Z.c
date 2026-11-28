/*
 * XREFs of ?_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69947225
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z @ 0x6993AA93 (-_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x6993AD60 (-Initialize@FileSystemInterruptSource@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z @ 0x6993FA76 (-_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _GetItemFromObjectWorker@<eax>(
        const IID *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v6; // edi
  IShellFolder *psfParent; // [esp+14h] [ebp-10h] BYREF
  void *v10; // [esp+18h] [ebp-Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-8h] BYREF

  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, const IID *, struct IUnknown *))**a2)(**a2, a2, a1, a3);
  if ( v6 < 0 )
  {
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
           **a2,
           a2,
           &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v10) >= 0
      || (v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, LPCITEMIDLIST *))**a2)(
                 **a2,
                 a2,
                 &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                 &pidl),
          v6 >= 0)
      && (v6 = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, GUID *, void **))(*(_DWORD *)&pidl->mkid.cb + 20))(
                 *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 20),
                 pidl,
                 &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &v10),
          (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
            *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
            pidl),
          v6 >= 0) )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, IShellFolder **, LPCITEMIDLIST *))(*(_DWORD *)v10 + 16))(
             *(_DWORD *)(*(_DWORD *)v10 + 16),
             v10,
             0,
             &psfParent,
             &pidl);
      if ( v6 >= 0 )
      {
        v6 = SHCreateItemWithParent(0, psfParent, pidl, a1, (void **)&a3->__vftable);
        CoTaskMemFree((LPVOID)pidl);
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psfParent->lpVtbl->Release)(
          psfParent->lpVtbl->Release,
          psfParent);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
  }
  return v6;
}
