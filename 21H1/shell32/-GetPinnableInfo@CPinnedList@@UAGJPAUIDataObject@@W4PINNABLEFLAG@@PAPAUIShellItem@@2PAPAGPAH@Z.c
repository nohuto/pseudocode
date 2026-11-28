/*
 * XREFs of ?GetPinnableInfo@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z @ 0x698C3D30
 * Callers:
 *     ?_ShouldAddMenu@CPinnedList@@IAEJI@Z @ 0x698C3BBC (-_ShouldAddMenu@CPinnedList@@IAEJI@Z.c)
 *     ?IsPinnable@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@@Z @ 0x698C3CF0 (-IsPinnable@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@@Z.c)
 *     ?GetPinnableInfo@CPinnedList@@W3AGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z @ 0x699AD490 (-GetPinnableInfo@CPinnedList@@W3AGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z.c)
 * Callees:
 *     ?_GetPinnableInfoImpl@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@3PAPAGPAH@Z @ 0x698C3DD0 (-_GetPinnableInfoImpl@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPinnedList::GetPinnableInfo(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, _DWORD *a7)
{
  enum DATAOBJ_GET_ITEM_FLAGS v8; // [esp+0h] [ebp-20h]
  struct _ITEMIDLIST_ABSOLUTE **v9; // [esp+4h] [ebp-1Ch]
  int PinnableInfoImpl; // [esp+14h] [ebp-Ch]
  LPVOID pv; // [esp+18h] [ebp-8h] BYREF

  PinnableInfoImpl = 1;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( DataObj_GetIDList((struct IDataObject *)&pv, v8, v9) < 0 )
  {
    if ( a7 )
      *a7 = 0;
  }
  else
  {
    PinnableInfoImpl = CPinnedList::_GetPinnableInfoImpl(a1 - 8, pv, 0, a3, a4, a5, a6, a7);
    CoTaskMemFree(pv);
  }
  return PinnableInfoImpl;
}
