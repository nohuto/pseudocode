/*
 * XREFs of ?Create@CIDLTree@@SGJPAPAV1@@Z @ 0x699649FE
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF (-AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z @ 0x69AB1A87 (-_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_GCIDLTree@@QAEPAXI@Z @ 0x69AAEE47 (--_GCIDLTree@@QAEPAXI@Z.c)
 */

int __thiscall CIDLTree::Create(int **this)
{
  int v2; // edi
  int *v3; // esi
  unsigned int v4; // ecx

  v2 = -2147024882;
  *this = 0;
  v3 = (int *)operator new(0x1Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    *v3 = 0;
    v3[1] = 0;
    v3[2] = 0;
    v3[3] = 0;
    v3[6] = 0;
    v3[4] = 0;
    v3[5] = 0;
  }
  else
  {
    v3 = 0;
  }
  if ( v3 )
  {
    v2 = SHILCloneFirst(&c_idlDesktop.mkid.cb, v3 + 1);
    if ( v2 >= 0 )
      *this = v3;
    else
      CIDLTree::`scalar deleting destructor'((CIDLTree *)v3, v4);
  }
  return v2;
}
