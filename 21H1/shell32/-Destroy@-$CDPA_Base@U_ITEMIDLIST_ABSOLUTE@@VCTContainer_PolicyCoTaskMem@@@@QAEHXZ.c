/*
 * XREFs of ?Destroy@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x69CF94A3
 * Callers:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 * Callees:
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 */

BOOL __thiscall CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::Destroy(struct _DPA **this)
{
  BOOL result; // eax
  struct _DPA *v3; // edi

  result = 1;
  v3 = *this;
  if ( *this )
  {
    DPA_EnumCallback(v3, DPA_ILFreeCB<void>, 0);
    DPA_Destroy(v3);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
