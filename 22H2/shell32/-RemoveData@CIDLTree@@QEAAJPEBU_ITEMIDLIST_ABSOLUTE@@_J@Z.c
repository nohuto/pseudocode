/*
 * XREFs of ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180075B4C
 * Callers:
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x18001B6A4 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18007EA50 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x1800B20B0 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800B213C (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18029A960 (-FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x18029CEE0 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 * Callees:
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800764B4 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180080740 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800809D0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CIDLTree::RemoveData(CIDLTree *this, const struct _ITEMIDLIST_ABSOLUTE *a2, __int64 a3)
{
  __int64 Kid; // rax
  CIDLNode *v7; // [rsp+30h] [rbp-18h] BYREF

  if ( !a2 || !*(_WORD *)a2 )
  {
    v7 = this;
    return CIDLNode::_RemoveData(this, a3);
  }
  v7 = 0LL;
  Kid = CIDLNode::_GetKid(this, a2);
  if ( Kid )
  {
    ++*(_DWORD *)(Kid + 8);
    if ( (int)CIDLNode::GetNode(
                (CIDLNode *)(Kid + 8),
                0,
                (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a2 + *(unsigned __int16 *)a2),
                &v7,
                0LL) >= 0 )
    {
      this = v7;
      return CIDLNode::_RemoveData(this, a3);
    }
  }
  return 2147549183LL;
}
