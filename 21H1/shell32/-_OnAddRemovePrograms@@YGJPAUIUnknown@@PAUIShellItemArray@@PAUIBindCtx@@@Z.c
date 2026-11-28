/*
 * XREFs of ?_OnAddRemovePrograms@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E020
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall _OnAddRemovePrograms(struct IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v3; // edi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  v3 = SHGetKnownFolderIDList(&FOLDERID_ChangeRemovePrograms, 0, 0, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_STopLevelBrowser,
           &_GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, LPITEMIDLIST, _DWORD))(*(_DWORD *)ppvOut + 44))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 44),
             ppvOut,
             ppidl,
             0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    CoTaskMemFree(ppidl);
  }
  return v3;
}
