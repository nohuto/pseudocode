/*
 * XREFs of ?_AddZoneToDataObject@CDefView@@AAEXPAUIDataObject@@@Z @ 0x69A48F93
 * Callers:
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ZoneCheck@CDefView@@AAEJKK@Z @ 0x69A52205 (-_ZoneCheck@CDefView@@AAEJKK@Z.c)
 */

void __thiscall CDefView::_AddZoneToDataObject(CDefView *this, struct IDataObject *a2)
{
  const void *v2; // [esp+0h] [ebp-14h]
  unsigned int v3; // [esp+4h] [ebp-10h]
  struct IDataObject v4; // [esp+Ch] [ebp-8h] BYREF

  if ( CDefView::_ZoneCheck(this, 0x203u, 0x180Du) )
  {
    if ( !word_69D43BD0 )
      word_69D43BD0 = RegisterClipboardFormatW(L"UntrustedDragDrop");
    v4.__vftable = (IDataObject_vtbl *)6157;
    DataObj_SetBlob(&v4, 4u, v2, v3);
  }
}
