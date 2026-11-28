/*
 * XREFs of ?_BindToFolder@CIDLNode@@IAEJPBU_ITEMID_CHILD@@PAPAUIShellFolder@@@Z @ 0x69AB1159
 * Callers:
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     ?_InitSF@CIDLNode@@IAEJXZ @ 0x69944311 (-_InitSF@CIDLNode@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitSF@CIDLNode@@IAEJXZ @ 0x69944311 (-_InitSF@CIDLNode@@IAEJXZ.c)
 */

int __thiscall CIDLNode::_BindToFolder(CIDLNode *this, const struct _ITEMID_CHILD *a2, struct IShellFolder **a3)
{
  int result; // eax
  int v5; // ecx

  result = CIDLNode::_InitSF(this);
  if ( result >= 0 )
  {
    v5 = *((_DWORD *)this + 2);
    ++*(_DWORD *)this;
    return (*(int (__thiscall **)(_DWORD, int, const struct _ITEMID_CHILD *, _DWORD, GUID *, struct IShellFolder **))(*(_DWORD *)v5 + 20))(
             *(_DWORD *)(*(_DWORD *)v5 + 20),
             v5,
             a2,
             0,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             a3);
  }
  return result;
}
