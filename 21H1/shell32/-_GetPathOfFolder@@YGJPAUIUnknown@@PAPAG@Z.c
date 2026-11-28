/*
 * XREFs of ?_GetPathOfFolder@@YGJPAUIUnknown@@PAPAG@Z @ 0x69A9D862
 * Callers:
 *     ?_CanShowCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C3F0 (-_CanShowCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_OnCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E2C0 (-_OnCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall _GetPathOfFolder(IUnknown *a1, PWSTR *a2)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, a2);
      CoTaskMemFree(ppidl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
