/*
 * XREFs of ?_GetTargetUIObjectOf@CMergedFolder@@AAEJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6725D
 * Callers:
 *     ?_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B66B2C (-_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IUnknown_GetFolderTargetIDList@8 @ 0x69A65532 (_IUnknown_GetFolderTargetIDList@8.c)
 */

HRESULT __thiscall CMergedFolder::_GetTargetUIObjectOf(
        CMergedFolder *this,
        IUnknown *a2,
        HWND a3,
        unsigned int a4,
        const struct _ITEMID_CHILD *const *a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT FolderTargetIDList; // edi
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-Ch] BYREF
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  *a7 = 0;
  FolderTargetIDList = IUnknown_GetFolderTargetIDList(a2, (LPITEMIDLIST *)&pidl);
  if ( FolderTargetIDList >= 0 )
  {
    FolderTargetIDList = SHBindToObject(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( FolderTargetIDList >= 0 )
    {
      FolderTargetIDList = (*(int (__thiscall **)(_DWORD, void *, HWND, unsigned int, const struct _ITEMID_CHILD *const *, GUID *, _DWORD, void **))(*(_DWORD *)ppv + 40))(
                             *(_DWORD *)(*(_DWORD *)ppv + 40),
                             ppv,
                             a3,
                             a4,
                             a5,
                             &_GUID_000214e4_0000_0000_c000_000000000046,
                             0,
                             a7);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return FolderTargetIDList;
}
