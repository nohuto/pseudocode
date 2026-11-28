/*
 * XREFs of ?_EnableGroupView@CListViewHost@@AAEXXZ @ 0x69C04741
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999B9E0 (-OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_IsMultiValueGrouped@CListViewHost@@AAEHXZ @ 0x69C0536E (-_IsMultiValueGrouped@CListViewHost@@AAEHXZ.c)
 */

void __thiscall CListViewHost::_EnableGroupView(CListViewHost *this)
{
  int v2; // eax
  bool v3; // zf

  v2 = *((_DWORD *)this + 123);
  if ( (v2 & 0x200) == 0 )
  {
    v3 = *((_DWORD *)this + 128) == 0;
    *((_DWORD *)this + 123) = v2 & 0xFFFFFDFE | 0x200;
    if ( !v3 )
    {
      SHSetWindowBits(*((_DWORD *)this + 121), -16, 256, 256);
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 128) + 384))(
        *(_DWORD *)(**((_DWORD **)this + 128) + 384),
        *((_DWORD *)this + 128),
        1);
    }
  }
  SafeRelease<ICapabilities>((int *)this + 167);
  if ( CListViewHost::_IsMultiValueGrouped(this) )
    (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 132))(
      ***((_DWORD ***)this + 132),
      *((_DWORD *)this + 132),
      &_GUID_ed7333e1_ea7b_48d5_b5ad_55712f6a5e14,
      (char *)this + 668);
}
