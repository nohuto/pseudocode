/*
 * XREFs of ?FlagsFromBindCtx@@YG?AW4GETPROPERTYSTOREFLAGS@@PAUIBindCtx@@K@Z @ 0x69B48FB5
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 * Callees:
 *     ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x69AAEFD8 (-BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z.c)
 */

int __thiscall FlagsFromBindCtx(void *this)
{
  int v2; // esi

  v2 = BindCtx_ContainsObject((int)this, (int)L"GPS_HANDLERPROPERTIESONLY") != 0;
  if ( BindCtx_ContainsObject((int)this, (int)L"GPS_OPENSLOWITEM") )
    v2 |= 0x10u;
  if ( BindCtx_ContainsObject((int)this, (int)L"GPS_FASTPROPERTIESONLY") )
    v2 |= 8u;
  if ( BindCtx_ContainsObject((int)this, (int)L"GPS_DELAYCREATION") )
    v2 |= 0x20u;
  if ( BindCtx_ContainsObject((int)this, (int)L"GPS_BESTEFFORT") )
    v2 |= 0x40u;
  if ( BindCtx_ContainsObject((int)this, (int)L"GPS_NO_OPLOCK") )
    return v2 | 0x80;
  return v2;
}
