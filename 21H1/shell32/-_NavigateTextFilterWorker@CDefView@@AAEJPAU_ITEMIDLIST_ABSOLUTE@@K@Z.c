/*
 * XREFs of ?_NavigateTextFilterWorker@CDefView@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A4F120
 * Callers:
 *     ?OnGroupZoom@CDefView@@UAGJPAUIItem@@@Z @ 0x69A43410 (-OnGroupZoom@CDefView@@UAGJPAUIItem@@@Z.c)
 *     ?_NavigateTextFilter@CDefView@@AAEJXZ @ 0x69A4F0BA (-_NavigateTextFilter@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?_AddTextFilterToLocation@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A47E53 (-_AddTextFilterToLocation@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A49892 (-_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YGHPAUIUnknown@@PAPAUITravelEntry@@@Z @ 0x69CB4004 (-IsCurrentTravelEntryAutoNavigated@@YGHPAUIUnknown@@PAPAUITravelEntry@@@Z.c)
 */

HRESULT __thiscall CDefView::_NavigateTextFilterWorker(char *pidl, struct _ITEMIDLIST_ABSOLUTE *a2, unsigned int a3)
{
  HRESULT v3; // esi
  unsigned int v4; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // edi
  HRESULT v6; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v7; // eax
  struct IUnknown *v9; // [esp+0h] [ebp-14h]
  struct ITravelEntry **v10; // [esp+4h] [ebp-10h]
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  v4 = a3 | 0x280104;
  v5 = 0;
  pv = 0;
  if ( *((_DWORD *)pidl + 169) )
  {
    v6 = CDefView::_AddTextFilterToLocation(pidl, (const ITEMIDLIST *)a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    v5 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
    v3 = v6;
  }
  else
  {
    if ( !IsCurrentTravelEntryAutoNavigated(v9, v10) )
      goto LABEL_7;
    v4 = a3 | 0x380104;
  }
  if ( v3 >= 0 )
  {
    v7 = v5;
    if ( v5 )
    {
LABEL_8:
      v3 = CDefView::_BrowseToIDList((IUnknown **)pidl, v7, v4);
      goto LABEL_9;
    }
LABEL_7:
    v7 = a2;
    goto LABEL_8;
  }
LABEL_9:
  CoTaskMemFree(v5);
  return v3;
}
