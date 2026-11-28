/*
 * XREFs of ?Init@CFolderItem@@QAEJPAVCFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69CC7B0D
 * Callers:
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?GetItemFolder@@YGJPAVCFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAV1@@Z @ 0x69CC7963 (-GetItemFolder@@YGJPAVCFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAV1@@Z.c)
 */

int __thiscall CFolderItem::Init(CFolderItem *this, struct CFolder *a2, ITEMIDLIST *a3)
{
  int result; // eax
  const struct _ITEMIDLIST_RELATIVE *v5; // [esp+0h] [ebp-4h]
  struct CFolder **savedregs; // [esp+4h] [ebp+0h]

  if ( *((_DWORD *)this + 13) )
    return -2147418113;
  result = GetItemFolder(a3, (int)a2, (CFolderItem *)((char *)this + 44), v5, savedregs);
  if ( result >= 0 )
  {
    result = SHILCloneFirst(&a3->mkid.cb, (int *)this + 12);
    if ( result >= 0 )
      *((_DWORD *)this + 13) = 1;
  }
  return result;
}
