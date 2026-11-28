/*
 * XREFs of ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017B1DC
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017B1DC (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017DA5C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x18017F51C (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 * Callees:
 *     ??$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@@Z @ 0x18017AEA0 (--$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$Q.c)
 *     ??$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017AFBC (--$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017B1DC (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ??$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z @ 0x18017B32C (--$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z.c)
 *     ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x18017B3D4 (--$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA-AU-$pair@PEAVString@Internal@Windo.c)
 */

void __fastcall std::_Sort<Windows::Internal::String *,__int64>(
        Windows::Internal::String *a1,
        Windows::Internal::String *a2,
        __int64 a3)
{
  __int64 v3; // rdi
  Windows::Internal::String *v4; // rsi
  __int64 v5; // rax
  Windows::Internal::String *v6; // rbx
  Windows::Internal::String *v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rbp
  HSTRING v10; // rcx
  Windows::Internal::String *v11; // [rsp+20h] [rbp-28h] BYREF
  Windows::Internal::String *v12; // [rsp+28h] [rbp-20h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = (a2 - a1) >> 3;
  v6 = a1;
  if ( v5 <= 32 )
    goto LABEL_14;
  do
  {
    if ( v3 <= 0 )
      break;
    std::_Unguarded_partition<Windows::Internal::String *>(&v11, v6, v4);
    v7 = v12;
    v3 = v3 / 2 / 2 + v3 / 2;
    if ( (__int64)((v11 - v6) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v4 - v12) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort<Windows::Internal::String *,__int64>(v12, v4, v3);
      v4 = v11;
    }
    else
    {
      std::_Sort<Windows::Internal::String *,__int64>(v6, v11, v3);
      v6 = v7;
    }
    v5 = (v4 - v6) >> 3;
  }
  while ( v5 > 32 );
  if ( v5 <= 32 )
  {
LABEL_14:
    if ( v5 > 1 )
      std::_Insertion_sort1<Windows::Internal::String *,Windows::Internal::String>(v6, v4, a3);
  }
  else
  {
    v8 = (v4 - v6) >> 3;
    if ( v8 > 1 )
    {
      v9 = v8 / 2;
      while ( v9 > 0 )
      {
        --v9;
        v10 = (HSTRING)*((_QWORD *)v6 + v9);
        *((_QWORD *)v6 + v9) = 0LL;
        string = v10;
        std::_Adjust_heap<Windows::Internal::String *,__int64,Windows::Internal::String>(
          (__int64)v6,
          v9,
          (v4 - v6) >> 3,
          (__int64 *)&string);
        if ( string )
          WindowsDeleteString(string);
      }
    }
    std::_Sort_heap<Windows::Internal::String *>(v6, v4);
  }
}
