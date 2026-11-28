/*
 * XREFs of ?Initialize@CFolderCustomize@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69AAD720
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

int __stdcall CFolderCustomize::Initialize(
        CFolderCustomize *this,
        const ITEMIDLIST *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int result; // eax
  enum DATAOBJ_GET_ITEM_FLAGS v5; // [esp+0h] [ebp-8h]
  struct _ITEMIDLIST_ABSOLUTE **v6; // [esp+4h] [ebp-4h]

  if ( !a2 )
  {
    result = DataObj_GetIDList(0, (int)a3, (LPITEMIDLIST *)this + 3, v5, v6);
    goto LABEL_5;
  }
  if ( !Pidl_Set((volatile __int32 *)this + 3, a2) )
  {
    result = -2147024882;
LABEL_5:
    if ( result < 0 )
      return result;
  }
  return SHGetViewStatePropertyBag(
           *((LPCITEMIDLIST *)this + 3),
           L"Shell",
           5u,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)this + 4);
}
