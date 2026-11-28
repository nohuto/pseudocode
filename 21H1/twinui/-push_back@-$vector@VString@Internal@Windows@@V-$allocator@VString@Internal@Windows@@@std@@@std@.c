/*
 * XREFs of ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QAEX$$QAVString@Internal@Windows@@@Z @ 0x101DE5BF
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x101DAB28 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV-$vector@U-$pair@KVString@Internal@Win.c)
 * Callees:
 *     ?_Reserve@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IAEXI@Z @ 0x101DDFE7 (-_Reserve@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@.c)
 */

HSTRING __thiscall std::vector<Windows::Internal::String>::push_back(HSTRING **this, HSTRING *a2)
{
  HSTRING *v3; // ecx
  HSTRING *v5; // edx
  int v6; // edi
  HSTRING result; // eax

  v3 = this[1];
  if ( a2 < v3 && *this <= a2 )
  {
    v5 = *this;
    v6 = a2 - *this;
    if ( v3 == this[2] )
    {
      std::vector<Windows::Internal::String>::_Reserve(this, (int)v3);
      v5 = *this;
      v3 = this[1];
    }
    result = v5[v6];
    *v3 = result;
    v5[v6] = 0;
  }
  else
  {
    if ( v3 == this[2] )
    {
      std::vector<Windows::Internal::String>::_Reserve(this, (int)v3);
      v3 = this[1];
    }
    result = *a2;
    *v3 = *a2;
    *a2 = 0;
  }
  ++this[1];
  return result;
}
