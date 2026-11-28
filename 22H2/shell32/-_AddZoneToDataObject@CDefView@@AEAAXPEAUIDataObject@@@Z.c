/*
 * XREFs of ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x180216EB0
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18020EB30 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180005DC0 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x18020AFA8 (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x180222658 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 */

void __fastcall CDefView::_AddZoneToDataObject(CDefView *this, struct IDataObject *a2)
{
  __int16 UntrustedDragDropClipboardFormat; // ax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)CDefView::_ZoneCheck(this, 0x203u, 0x180Du) )
  {
    v4 = 6157;
    UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
    DataObj_SetBlob(a2, UntrustedDragDropClipboardFormat, &v4, 4u);
  }
}
