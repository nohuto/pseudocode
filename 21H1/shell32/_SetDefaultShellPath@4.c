/*
 * XREFs of _SetDefaultShellPath@4 @ 0x698E431F
 * Callers:
 *     ?Initialize@CACLIShellFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E42D0 (-Initialize@CACLIShellFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AsyncParse@CShellUrl@@QAEXPAVCAsyncParseInitData@@@Z @ 0x69B442BD (-AsyncParse@CShellUrl@@QAEXPAVCAsyncParseInitData@@@Z.c)
 *     _CreateItemFromUserInput@12 @ 0x69CB93DA (_CreateItemFromUserInput@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall SetDefaultShellPath(void *this)
{
  unsigned int i; // edi
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-4h] BYREF

  (*(void (__thiscall **)(_DWORD, void *, const ITEMIDLIST *))(*(_DWORD *)this + 44))(
    *(_DWORD *)(*(_DWORD *)this + 44),
    this,
    &c_idlDesktop);
  for ( i = 0; i < 3; ++i )
  {
    if ( SHGetSpecialFolderLocation(0, dword_6985FD00[i], &ppidl) >= 0 && ppidl )
    {
      (*(void (__thiscall **)(_DWORD, void *, LPITEMIDLIST))(*(_DWORD *)this + 44))(
        *(_DWORD *)(*(_DWORD *)this + 44),
        this,
        ppidl);
      CoTaskMemFree(ppidl);
    }
  }
  return 0;
}
