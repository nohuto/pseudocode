/*
 * XREFs of ??$_Lower_bound@PBVString@Internal@Windows@@V123@H@std@@YGPBVString@Internal@Windows@@PBV123@0ABV123@PAH@Z @ 0x101D7CA6
 * Callers:
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AAV23@@Z @ 0x101DCB47 (-RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AAEXABV-$vector@VString@Internal@Win.c)
 * Callees:
 *     ??MInternal@Windows@@YG_NABVString@01@0@Z @ 0x101D8828 (--MInternal@Windows@@YG_NABVString@01@0@Z.c)
 */

int __fastcall std::_Lower_bound<Windows::Internal::String const *,Windows::Internal::String,int>(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int v4; // edi
  int v5; // esi

  v4 = a1;
  v5 = (a2 - a1) >> 2;
  while ( v5 > 0 )
  {
    if ( (unsigned __int8)Windows::Internal::operator<(v4 + 4 * (v5 / 2), a3) )
    {
      v4 += 4 * (v5 / 2) + 4;
      v5 += -1 - v5 / 2;
    }
    else
    {
      v5 /= 2;
    }
  }
  return v4;
}
