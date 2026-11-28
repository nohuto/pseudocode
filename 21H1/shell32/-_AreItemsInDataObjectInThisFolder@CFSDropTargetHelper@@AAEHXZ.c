/*
 * XREFs of ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AAEHXZ @ 0x69C08C44
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z @ 0x69C0A707 (-_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ @ 0x69C0A9E1 (-_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ.c)
 * Callees:
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILIsParentByPath@12 @ 0x69AAB6B0 (_ILIsParentByPath@12.c)
 */

BOOL __thiscall CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(CFSDropTargetHelper *this)
{
  BOOL v2; // esi
  enum DATAOBJ_GET_ITEM_FLAGS v4; // [esp+0h] [ebp-10h]
  struct _ITEMIDLIST_ABSOLUTE **v5; // [esp+4h] [ebp-Ch]
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( DataObj_GetIDList(6u, *((_DWORD *)this + 13), (LPITEMIDLIST *)&pv, v4, v5) >= 0 )
  {
    v2 = ILIsParentByPath(*(const ITEMIDLIST **)this, (const ITEMIDLIST *)pv, 1);
    CoTaskMemFree(pv);
  }
  return v2;
}
