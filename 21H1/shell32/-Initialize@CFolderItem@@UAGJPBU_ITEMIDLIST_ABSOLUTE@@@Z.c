/*
 * XREFs of ?Initialize@CFolderItem@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CC7C30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z @ 0x69977449 (-CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z.c)
 */

int __userpurge CFolderItem::Initialize@<eax>(
        struct IShellFolder *a1@<esi>,
        CFolderItem *this,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v4; // esi
  LPITEMIDLIST ID; // eax
  struct CFolder **v7; // [esp+0h] [ebp-8h]
  LPCITEMIDLIST pidl; // [esp+4h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 12) )
    return -2147418113;
  v4 = SHILClone(&pidl, (unsigned __int16 *)a3, (int)a1);
  if ( v4 >= 0 )
  {
    ID = ILFindLastID(pidl);
    v4 = SHILCloneFirst(&ID->mkid.cb, (int *)this + 11);
    if ( v4 >= 0 )
    {
      ILRemoveLastID((LPITEMIDLIST)pidl);
      v4 = CFolder_Create2(pidl, 0, 0, (CFolderItem *)((char *)this + 40), a1, v7);
      if ( v4 >= 0 )
        *((_DWORD *)this + 12) = 1;
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v4;
}
