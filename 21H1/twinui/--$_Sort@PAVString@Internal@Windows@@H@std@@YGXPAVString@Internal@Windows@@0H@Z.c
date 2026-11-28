/*
 * XREFs of ??$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z @ 0x101D7E99
 * Callers:
 *     ??$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z @ 0x101D7E99 (--$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x101DAB28 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV-$vector@U-$pair@KVString@Internal@Win.c)
 * Callees:
 *     ??$_Insertion_sort1@PAVString@Internal@Windows@@V123@@std@@YGXPAVString@Internal@Windows@@00@Z @ 0x101D7BB8 (--$_Insertion_sort1@PAVString@Internal@Windows@@V123@@std@@YGXPAVString@Internal@Windows@@00@Z.c)
 *     ??$_Make_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@0PAH0@Z @ 0x101D7CF7 (--$_Make_heap@PAVString@Internal@Windows@@HV123@@std@@YGXPAVString@Internal@Windows@@0PAH0@Z.c)
 *     ??$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z @ 0x101D7E99 (--$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z.c)
 *     ??$_Sort_heap@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@0@Z @ 0x101D7F65 (--$_Sort_heap@PAVString@Internal@Windows@@@std@@YGXPAVString@Internal@Windows@@0@Z.c)
 *     ??$_Unguarded_partition@PAVString@Internal@Windows@@@std@@YG?AU?$pair@PAVString@Internal@Windows@@PAV123@@0@PAVString@Internal@Windows@@0@Z @ 0x101D7FCC (--$_Unguarded_partition@PAVString@Internal@Windows@@@std@@YG-AU-$pair@PAVString@Internal@Windows.c)
 */

HSTRING *__fastcall std::_Sort<Windows::Internal::String *,int>(int a1, HSTRING *a2, int a3)
{
  HSTRING *v3; // edi
  HSTRING *v4; // ebx
  int v5; // esi
  HSTRING *result; // eax
  HSTRING *v7; // [esp+10h] [ebp-8h]
  HSTRING *v8; // [esp+14h] [ebp-4h]

  v3 = a2;
  v4 = (HSTRING *)a1;
  v5 = ((int)a2 - a1) >> 2;
  if ( v5 <= 32 )
    goto LABEL_11;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Unguarded_partition<Windows::Internal::String *>(v3);
    a3 = a3 / 2 / 2 + a3 / 2;
    result = (HSTRING *)std::_Sort<Windows::Internal::String *,int>(a3);
    if ( (int)(((char *)v7 - (char *)v4) & 0xFFFFFFFC) >= (int)(((char *)v3 - (char *)v8) & 0xFFFFFFFC) )
      v3 = v7;
    else
      v4 = v8;
    v5 = v3 - v4;
  }
  while ( v5 > 32 );
  if ( v5 <= 32 )
  {
LABEL_11:
    if ( v5 > 1 )
      return std::_Insertion_sort1<Windows::Internal::String *,Windows::Internal::String>(v4, v3, a1);
  }
  else
  {
    if ( (int)(((char *)v3 - (char *)v4) & 0xFFFFFFFC) > 4 )
      std::_Make_heap<Windows::Internal::String *,int,Windows::Internal::String>((int)v4, (int)v3, a1, a1);
    return (HSTRING *)std::_Sort_heap<Windows::Internal::String *>(v4, v3);
  }
  return result;
}
