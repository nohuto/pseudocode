/*
 * XREFs of ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IAEXXZ @ 0x101DE027
 * Callers:
 *     ??1?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QAE@XZ @ 0x101D852B (--1-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Internal@Wind.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101DA907 (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV-$vector@U-$pair@KVString@Internal.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(HSTRING **this)
{
  HSTRING *v2; // esi
  HSTRING *v3; // ebx
  int result; // eax

  v2 = *this;
  if ( *this )
  {
    v3 = this[1];
    if ( v2 != v3 )
    {
      do
      {
        if ( v2[1] )
          WindowsDeleteString(v2[1]);
        v2 += 2;
      }
      while ( v2 != v3 );
      v2 = *this;
    }
    operator delete(v2);
    result = 0;
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  return result;
}
