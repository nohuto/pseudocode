/*
 * XREFs of ?_SetPoints@CDefView@@AAEXIPBQBU_ITEMID_CHILD@@PAUIDataObject@@@Z @ 0x69A51828
 * Callers:
 *     ?SetPoints@CDefView@@UAGJPAUIDataObject@@@Z @ 0x69A45750 (-SetPoints@CDefView@@UAGJPAUIDataObject@@@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z @ 0x69A4D495 (-_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDragPoint@CDefView@@UAGJPAUtagPOINT@@@Z @ 0x69A3EBE0 (-GetDragPoint@CDefView@@UAGJPAUtagPOINT@@@Z.c)
 *     _SetPositionItemsPoints@24 @ 0x69C0BA48 (_SetPositionItemsPoints@24.c)
 */

void __thiscall CDefView::_SetPoints(
        HWND *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        struct IDataObject *a4)
{
  WPARAM v5; // [esp-8h] [ebp-28h]
  LPARAM v6; // [esp+0h] [ebp-20h]
  struct tagPOINT v7; // [esp+Ch] [ebp-14h] BYREF
  _BYTE v8[8]; // [esp+14h] [ebp-Ch] BYREF

  if ( this[90] )
  {
    CDefView::GetDragPoint((CDefView *)(this + 3), &v7);
    HIDWORD(v5) = v8;
    LODWORD(v5) = 0;
    SendMessageW(this[90], 0x1029u, v5, v6);
    SetPositionItemsPoints(a2, &v7, a4, v8);
  }
}
