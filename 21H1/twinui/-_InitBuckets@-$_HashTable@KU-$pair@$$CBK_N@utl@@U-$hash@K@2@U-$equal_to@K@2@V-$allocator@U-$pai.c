/*
 * XREFs of ?_InitBuckets@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAEXXZ @ 0x100E41BC
 * Callers:
 *     ?OnShellHookMessage@CBamThrottleSettings@@UAGJIJ@Z @ 0x100BB850 (-OnShellHookMessage@CBamThrottleSettings@@UAGJIJ@Z.c)
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 *     ??$_InsertImpl@U?$pair@KPAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AAE?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPAVCTrackedProcess@@@2@@1@$$QAU?$pair@KPAVCTrackedProcess@@@1@@Z @ 0x100CB533 (--$_InsertImpl@U-$pair@KPAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPAVCTrackedProcess.c)
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z @ 0x100CBFF0 (-s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAE_NE@Z @ 0x100E40F3 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 * Callees:
 *     <none>
 */

int __thiscall utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_InitBuckets(
        int this)
{
  int v1; // edx
  int v2; // esi
  int result; // eax

  v1 = 0;
  v2 = 8 << *(_BYTE *)(this + 16);
  if ( v2 )
  {
    do
    {
      *(_DWORD *)(*(_DWORD *)(this + 8) + 8 * v1) = 0;
      result = *(_DWORD *)(this + 8);
      *(_DWORD *)(result + 8 * v1++ + 4) = 0;
    }
    while ( v1 != v2 );
  }
  return result;
}
