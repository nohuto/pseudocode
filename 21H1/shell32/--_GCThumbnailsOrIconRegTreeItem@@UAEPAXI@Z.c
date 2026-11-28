/*
 * XREFs of ??_GCThumbnailsOrIconRegTreeItem@@UAEPAXI@Z @ 0x69B41E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CThumbnailsOrIconRegTreeItem *__thiscall CThumbnailsOrIconRegTreeItem::`scalar deleting destructor'(
        CThumbnailsOrIconRegTreeItem *this,
        char a2)
{
  *(_DWORD *)this = &CRegTreeItemBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
