/*
 * XREFs of ?_InitSF@CIDLNode@@IAEJXZ @ 0x69944311
 * Callers:
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?_BindToFolder@CIDLNode@@IAEJPBU_ITEMID_CHILD@@PAPAUIShellFolder@@@Z @ 0x69AB1159 (-_BindToFolder@CIDLNode@@IAEJPBU_ITEMID_CHILD@@PAPAUIShellFolder@@@Z.c)
 * Callees:
 *     ?_BindToFolder@CIDLNode@@IAEJPBU_ITEMID_CHILD@@PAPAUIShellFolder@@@Z @ 0x69AB1159 (-_BindToFolder@CIDLNode@@IAEJPBU_ITEMID_CHILD@@PAPAUIShellFolder@@@Z.c)
 */

int __thiscall CIDLNode::_InitSF(CIDLNode *this)
{
  int result; // eax
  struct IShellFolder **v3; // edx
  CIDLNode *v4; // ecx

  result = 0;
  v3 = (struct IShellFolder **)((char *)this + 8);
  if ( !*((_DWORD *)this + 2) )
  {
    v4 = (CIDLNode *)*((_DWORD *)this + 3);
    if ( v4 )
      result = CIDLNode::_BindToFolder(v4, *((const struct _ITEMID_CHILD **)this + 1), v3);
    else
      result = STORAGE_SHGetDesktopFolderWorker(v3);
    if ( result >= 0 )
      ++*(_DWORD *)this;
  }
  return result;
}
