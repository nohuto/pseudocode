/*
 * XREFs of ?CreateSimpleIDListWithSFGAOFlags@@YGJPBGKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B55AE8
 * Callers:
 *     ?Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55B90 (-Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YGKK@Z @ 0x6998320F (-GetFileAttributesFromSFGAOFlags@@YGKK@Z.c)
 *     ?SHCreateFileSysBindCtxFromAttributes@@YGJPAUIBindCtx@@KPAPAU1@@Z @ 0x69983340 (-SHCreateFileSysBindCtxFromAttributes@@YGJPAUIBindCtx@@KPAPAU1@@Z.c)
 */

int __userpurge CreateSimpleIDListWithSFGAOFlags@<eax>(
        int a1@<ecx>,
        LPITEMIDLIST *ppidl,
        unsigned int a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int v4; // edi
  DWORD FileAttributesFromSFGAOFlags; // eax
  unsigned int v7; // [esp+0h] [ebp-218h]
  struct IBindCtx **v8; // [esp+4h] [ebp-214h]
  IBindCtx *pbc; // [esp+8h] [ebp-210h] BYREF
  WCHAR pszName[260]; // [esp+Ch] [ebp-20Ch] BYREF

  *ppidl = 0;
  if ( !SHExpandEnvironmentStringsW(a1, pszName, 260) )
    return -2147467259;
  FileAttributesFromSFGAOFlags = GetFileAttributesFromSFGAOFlags(0x60000000u);
  v4 = SHCreateFileSysBindCtxFromAttributes(FileAttributesFromSFGAOFlags, 0, (struct IBindCtx *)&pbc, v7, v8);
  if ( v4 >= 0 )
  {
    v4 = SHParseDisplayName(pszName, pbc, ppidl, 0, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
  }
  return v4;
}
