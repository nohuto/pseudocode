/*
 * XREFs of ?Create@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QAEHH@Z @ 0x69BBD564
 * Callers:
 *     ?Inform@CBrowserProgressAggregator@@QAGJPAUIInfoBarMessage@@@Z @ 0x69BBD580 (-Inform@CBrowserProgressAggregator@@QAGJPAUIInfoBarMessage@@@Z.c)
 *     ?Inform@CBrowserProgressAggregatorConnector@@UAGJPAUIInfoBarMessage@@@Z @ 0x69BBD600 (-Inform@CBrowserProgressAggregatorConnector@@UAGJPAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

BOOL __thiscall CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::Create(HDPA *this, int a2)
{
  HDPA v3; // eax

  v3 = DPA_Create(10);
  *this = v3;
  return v3 != 0;
}
