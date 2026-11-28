/*
 * XREFs of ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QAEHH@Z @ 0x69AB5264
 * Callers:
 *     ?Enum@CINIPropSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAAE30 (-Enum@CINIPropSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CINIPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAAF30 (-Enum@CINIPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

BOOL __thiscall CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(HDPA *this, int a2)
{
  HDPA v3; // eax

  v3 = DPA_Create(5);
  *this = v3;
  return v3 != 0;
}
