/*
 * XREFs of ?_GetTransfer@CDelegatingTransfer@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AC5E95
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PAPAU2@@Z @ 0x69AC4D60 (-ApplyPropertiesToItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?CopyItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69AC4F40 (-CopyItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?EnterFolder@CDelegatingTransfer@@UAGJPAUIShellItem@@@Z @ 0x69AC5040 (-EnterFolder@CDelegatingTransfer@@UAGJPAUIShellItem@@@Z.c)
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAPAG@Z @ 0x69AC5150 (-GetDefaultDestinationName@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAPAG@Z.c)
 *     ?IsCopySupported@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAH@Z @ 0x69AC54C0 (-IsCopySupported@CDelegatingTransfer@@UAGJPAUIShellItem@@0PAH@Z.c)
 *     ?LinkItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69AC55F0 (-LinkItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?MoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69AC56F0 (-MoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?OpenItem@CDelegatingTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69AC5830 (-OpenItem@CDelegatingTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z.c)
 *     ?RecycleItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69AC5960 (-RecycleItem@CDelegatingTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?RemoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69AC5AD0 (-RemoveItem@CDelegatingTransfer@@UAGJPAUIShellItem@@K@Z.c)
 *     ?RenameItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z @ 0x69AC5B80 (-RenameItem@CDelegatingTransfer@@UAGJPAUIShellItem@@PBGKPAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_SetFileOperationContext@@YGJPAUIUnknown@@PAUIFileOperationContext@@@Z @ 0x69AC53C0 (-IUnknown_SetFileOperationContext@@YGJPAUIUnknown@@PAUIFileOperationContext@@@Z.c)
 */

HRESULT __thiscall CDelegatingTransfer::_GetTransfer(
        CDelegatingTransfer *this,
        IUnknown *punk,
        const struct _GUID *a3,
        void **a4)
{
  int *v5; // ebx
  HRESULT v6; // esi
  int v7; // esi
  int (__thiscall *v8)(_DWORD, int, LPITEMIDLIST, _DWORD, GUID *, int *); // edi
  LPITEMIDLIST ID; // eax
  int v10; // edx
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-8h] BYREF

  v5 = (int *)((char *)this + 40);
  *a4 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 10);
  v6 = SHGetIDListFromObject(punk, &ppidl);
  if ( v6 >= 0 )
  {
    v7 = *((_DWORD *)this + 6);
    v8 = *(int (__thiscall **)(_DWORD, int, LPITEMIDLIST, _DWORD, GUID *, int *))(*(_DWORD *)v7 + 12);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v5);
    ID = ILFindLastID(ppidl);
    v6 = v8(v8, v7, ID, *((_DWORD *)this + 12), &_GUID_00adb003_bde9_45c6_8e29_d09f9353e108, v5);
    if ( v6 >= 0 )
    {
      v10 = *((_DWORD *)this + 11);
      if ( v10 )
        IUnknown_SetFileOperationContext((_DWORD **)*v5, v10);
      v6 = (**(int (__thiscall ***)(_DWORD, int, const struct _GUID *, void **))*v5)(**(_DWORD **)*v5, *v5, a3, a4);
    }
    CoTaskMemFree(ppidl);
  }
  return v6;
}
