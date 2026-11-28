/*
 * XREFs of ?_CreateIDList@COtherUserEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z @ 0x69B69E70
 * Callers:
 *     <none>
 * Callees:
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAEHPBGHP6GH00J@ZJI0@Z @ 0x69B51146 (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAEHPBGHP6GH00J@ZJI0@Z.c)
 *     ?CreateItemFromData@COtherUsersFolder@@QAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B68848 (-CreateItemFromData@COtherUsersFolder@@QAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_M.c)
 *     ?_EnsureDPA@COtherUserEnumerator@@AAEJXZ @ 0x69B6A29A (-_EnsureDPA@COtherUserEnumerator@@AAEJXZ.c)
 *     ?IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z @ 0x69B8B7A6 (-IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z.c)
 */

int __thiscall COtherUserEnumerator::_CreateIDList(
        COtherUsersFolder **this,
        struct IObjectWithOwner *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  int ItemFromData; // edi
  int v6; // ecx
  void *v7; // eax
  struct IUnknown *v9; // [esp+0h] [ebp-Ch]
  unsigned __int16 **v10; // [esp+4h] [ebp-8h]
  void *v11; // [esp+8h] [ebp-4h]

  ItemFromData = COtherUsersFolder::CreateItemFromData(
                   this[5],
                   0,
                   (const unsigned __int16 *)this,
                   a2,
                   0,
                   (enum FOLDER_ENUM_MODE)((a3 >> 12) & 1),
                   a4);
  if ( ItemFromData >= 0 && IUnknown_GetOwnerDisplayName(v9, v10) >= 0 )
  {
    if ( COtherUserEnumerator::_EnsureDPA((COtherUserEnumerator *)this) < 0 )
      v7 = v11;
    else
      v7 = CDPA<unsigned short,CTContainer_PolicyCoTaskMem>::SortedInsertPtr(
             this + 6,
             v11,
             v6,
             (int (__stdcall *)(void *, void *, LPARAM))COtherUserEnumerator::s_CompareUsers,
             v6,
             2,
             v11) == -1
         ? v11
         : 0;
    CoTaskMemFree(v7);
  }
  return ItemFromData;
}
