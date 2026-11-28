/*
 * XREFs of ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AAV23@@Z @ 0x101DCB47
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 * Callees:
 *     ??$_Lower_bound@PBVString@Internal@Windows@@V123@H@std@@YGPBVString@Internal@Windows@@PBV123@0ABV123@PAH@Z @ 0x101D7CA6 (--$_Lower_bound@PBVString@Internal@Windows@@V123@H@std@@YGPBVString@Internal@Windows@@PBV123@0AB.c)
 *     ??MInternal@Windows@@YG_NABVString@01@0@Z @ 0x101D8828 (--MInternal@Windows@@YG_NABVString@01@0@Z.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@@Z @ 0x101DE491 (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@st_ea_101DE491.c)
 */

void __thiscall BroadcastDVRComponent::RemoveKnownProcessesFromProcessList(void *this, int *a2, HSTRING **a3)
{
  HSTRING *v3; // edi
  int v4; // esi
  HSTRING *v5; // eax
  _BYTE v6[4]; // [esp+Ch] [ebp-4h] BYREF

  v3 = *a3;
  while ( v3 != a3[1] )
  {
    v4 = a2[1];
    v5 = (HSTRING *)std::_Lower_bound<Windows::Internal::String const *,Windows::Internal::String,int>(
                      *a2,
                      v4,
                      (int)v3,
                      (int)this);
    if ( v5 == (HSTRING *)v4 || Windows::Internal::operator<(v3, v5) )
      ++v3;
    else
      v3 = *(HSTRING **)std::vector<Windows::Internal::String>::erase(v6, v3);
  }
}
