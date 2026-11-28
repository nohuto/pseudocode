/*
 * XREFs of ?GetTrustLevel@CPropertyChangedEventArgs@@UAGJPAW4TrustLevel@@@Z @ 0x6996EFD0
 * Callers:
 *     ?GetTrustLevel@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@W7AGJPAW4TrustLevel@@@Z @ 0x699AEDA0 (-GetTrustLevel@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PA.c)
 *     ?GetTrustLevel@CObservableItemCollection@@WBA@AGJPAW4TrustLevel@@@Z @ 0x699B0650 (-GetTrustLevel@CObservableItemCollection@@WBA@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CObservableItemCollection@@WBE@AGJPAW4TrustLevel@@@Z @ 0x699B0660 (-GetTrustLevel@CObservableItemCollection@@WBE@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CObservableItemCollection@@WBI@AGJPAW4TrustLevel@@@Z @ 0x699B0670 (-GetTrustLevel@CObservableItemCollection@@WBI@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CItemCommandBase@@WCA@AGJPAW4TrustLevel@@@Z @ 0x699B0680 (-GetTrustLevel@CItemCommandBase@@WCA@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CItemCommandBase@@WCE@AGJPAW4TrustLevel@@@Z @ 0x699B0690 (-GetTrustLevel@CItemCommandBase@@WCE@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CObservableItem@@WCI@AGJPAW4TrustLevel@@@Z @ 0x699B06A0 (-GetTrustLevel@CObservableItem@@WCI@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CObservableItemCollection@@WM@AGJPAW4TrustLevel@@@Z @ 0x699B06B0 (-GetTrustLevel@CObservableItemCollection@@WM@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CObservableItemCollection@@WBM@AGJPAW4TrustLevel@@@Z @ 0x699B06C0 (-GetTrustLevel@CObservableItemCollection@@WBM@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CObservableItemCollection@@WCM@AGJPAW4TrustLevel@@@Z @ 0x699B06D0 (-GetTrustLevel@CObservableItemCollection@@WCM@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CObservableItemCollection@@WDA@AGJPAW4TrustLevel@@@Z @ 0x699B06E0 (-GetTrustLevel@CObservableItemCollection@@WDA@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CObservableObjectFactory@@W3AGJPAW4TrustLevel@@@Z @ 0x699B06F0 (-GetTrustLevel@CObservableObjectFactory@@W3AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WFA@AGJPAW4TrustLevel@@@Z @ 0x699B5880 (-GetTrustLevel@CLaunchActivatedEventArgs@@WFA@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WFE@AGJPAW4TrustLevel@@@Z @ 0x699B5890 (-GetTrustLevel@CLaunchActivatedEventArgs@@WFE@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WFI@AGJPAW4TrustLevel@@@Z @ 0x699B58A0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WFI@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WII@AGJPAW4TrustLevel@@@Z @ 0x699B58B0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WII@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WJM@AGJPAW4TrustLevel@@@Z @ 0x699B58C0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WJM@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WKA@AGJPAW4TrustLevel@@@Z @ 0x699B58D0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WKA@AGJPAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WKE@AGJPAW4TrustLevel@@@Z @ 0x699B58E0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WKE@AGJPAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CPropertyChangedEventArgs::GetTrustLevel(CPropertyChangedEventArgs *this, enum TrustLevel *a2)
{
  *a2 = BaseTrust;
  return 0;
}
