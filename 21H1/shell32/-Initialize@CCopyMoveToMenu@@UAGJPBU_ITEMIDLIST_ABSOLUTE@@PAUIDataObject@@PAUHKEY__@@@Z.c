/*
 * XREFs of ?Initialize@CCopyMoveToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C739F0
 * Callers:
 *     <none>
 * Callees:
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

HRESULT __userpurge CCopyMoveToMenu::Initialize@<eax>(
        struct _ITEMIDLIST_ABSOLUTE **a1@<ebx>,
        enum DATAOBJ_GET_ITEM_FLAGS a2@<esi>,
        IUnknown **this,
        const ITEMIDLIST *a4,
        struct IDataObject *punk,
        HKEY a6)
{
  HRESULT IDList; // edi
  volatile __int32 *v8; // esi

  IDList = 0;
  if ( !punk )
    return -2147024809;
  IUnknown_Set(this + 7, punk);
  v8 = (volatile __int32 *)(this + 6);
  if ( a4 )
  {
    if ( !Pidl_Set(v8, a4) )
      return -2147024882;
  }
  else
  {
    IDList = DataObj_GetIDList(0, (int)this[7], (LPITEMIDLIST *)v8, a2, a1);
    if ( IDList >= 0 && !ILRemoveLastID(*(LPITEMIDLIST *)v8) )
      return -2147024809;
  }
  return IDList;
}
