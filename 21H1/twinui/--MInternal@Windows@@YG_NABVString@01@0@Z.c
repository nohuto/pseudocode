/*
 * XREFs of ??MInternal@Windows@@YG_NABVString@01@0@Z @ 0x101D8828
 * Callers:
 *     ??$_Adjust_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV123@@Z @ 0x101D7B25 (--$_Adjust_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV12.c)
 *     ??$_Insertion_sort1@PAVString@Internal@Windows@@V123@@std@@YGXPAVString@Internal@Windows@@00@Z @ 0x101D7BB8 (--$_Insertion_sort1@PAVString@Internal@Windows@@V123@@std@@YGXPAVString@Internal@Windows@@00@Z.c)
 *     ??$_Lower_bound@PBVString@Internal@Windows@@V123@H@std@@YGPBVString@Internal@Windows@@PBV123@0ABV123@PAH@Z @ 0x101D7CA6 (--$_Lower_bound@PBVString@Internal@Windows@@V123@H@std@@YGPBVString@Internal@Windows@@PBV123@0AB.c)
 *     ??$_Med3@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@00@Z @ 0x101D7D47 (--$_Med3@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@00@Z.c)
 *     ??$_Push_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV123@@Z @ 0x101D7E1B (--$_Push_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@HH$$QAV123@.c)
 *     ??$_Unguarded_partition@PAVString@Internal@Windows@@@std@@YG?AU?$pair@PAVString@Internal@Windows@@PAV123@@0@PAVString@Internal@Windows@@0@Z @ 0x101D7FCC (--$_Unguarded_partition@PAVString@Internal@Windows@@@std@@YG-AU-$pair@PAVString@Internal@Windows.c)
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AAV23@@Z @ 0x101DCB47 (-RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AAEXABV-$vector@VString@Internal@Win.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::operator<(HSTRING *a1, HSTRING *a2)
{
  INT32 result; // [esp+0h] [ebp-4h] BYREF

  result = 0;
  WindowsCompareStringOrdinal(*a1, *a2, &result);
  return result == -1;
}
