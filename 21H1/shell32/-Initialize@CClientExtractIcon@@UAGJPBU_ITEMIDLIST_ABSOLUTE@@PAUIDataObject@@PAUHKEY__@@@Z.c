/*
 * XREFs of ?Initialize@CClientExtractIcon@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69BAC8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

unsigned int __stdcall CClientExtractIcon::Initialize(
        LPVOID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY hKey)
{
  HKEY *v4; // edi
  HRESULT IDList; // esi
  LSTATUS v6; // eax
  enum DATAOBJ_GET_ITEM_FLAGS v8; // [esp+0h] [ebp-8h]
  struct _ITEMIDLIST_ABSOLUTE **v9; // [esp+4h] [ebp-4h]

  CoTaskMemFree(this[11]);
  v4 = (HKEY *)(this + 16);
  IDList = DataObj_GetIDList(0, (int)a3, (LPITEMIDLIST *)this + 11, v8, v9);
  if ( this[16] )
    RegCloseKey(*v4);
  if ( hKey )
  {
    v6 = RegOpenKeyExW(hKey, 0, 0, 1u, v4);
    IDList = v6;
    if ( v6 > 0 )
      return (unsigned __int16)v6 | 0x80070000;
  }
  return IDList;
}
