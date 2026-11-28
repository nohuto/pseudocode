/*
 * XREFs of ?SyncDrop@CFSDropTargetHelper@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUIFolderView2@@PAUIShellFolder2@@PAUIUnknown@@@Z @ 0x69C08962
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 */

int __thiscall CFSDropTargetHelper::SyncDrop(
        IUnknown **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *punk,
        IUnknown *a4,
        IUnknown *a5,
        struct IUnknown *a6)
{
  int result; // eax

  IUnknown_Set(this + 13, punk);
  IUnknown_Set(this + 14, a4);
  IUnknown_Set(this + 15, a5);
  IUnknown_Set(this + 16, a6);
  result = SHILClone(this, (unsigned __int16 *)a2, (int)this);
  if ( result >= 0 )
    return CFSDropTargetHelper::_Drop((CFSDropTargetHelper *)this);
  return result;
}
