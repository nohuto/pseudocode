/*
 * XREFs of ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IAEXXZ @ 0x69CE5BBD
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UAGJXZ @ 0x69CE2550 (-DragLeave@CMenuSFToolbar@@UAGJXZ.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE2AC0 (-HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 * Callees:
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z @ 0x69A44068 (-RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z.c)
 */

void __thiscall CMenuSFToolbar::_RemoveDescriptionFromDataObject(void **this)
{
  void *v2; // [esp+0h] [ebp-624h]
  struct IDataObject v3; // [esp+4h] [ebp-620h] BYREF
  WCHAR pszStr2[520]; // [esp+8h] [ebp-61Ch] BYREF
  WCHAR Buffer[260]; // [esp+418h] [ebp-20Ch] BYREF

  if ( DataObj_GetBlob(g_cfDropDescription, (CIDLDataObj *)this[95], &v3, 0x414u, v2, (unsigned int)v3.__vftable) >= 0 )
  {
    LoadStringW(g_hinst, 0x3067u, Buffer, 260);
    if ( !StrCmpICW(Buffer, pszStr2) )
      RemoveDescriptionFromDataObject(this[95]);
  }
}
