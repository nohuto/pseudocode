/*
 * XREFs of ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x1801840FC
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017DA5C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x18017F51C (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 * Callees:
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180181ABC (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x180183EE4 (-clear@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 */

HSTRING **__fastcall std::vector<Windows::Internal::String>::erase(
        HSTRING **a1,
        HSTRING **a2,
        HSTRING *a3,
        HSTRING *a4)
{
  HSTRING *v4; // rdi
  HSTRING *v8; // rbp
  HSTRING *v9; // r14
  HSTRING *i; // rdi
  HSTRING **result; // rax

  v4 = a4;
  if ( a3 == *a1 && a4 == a1[1] )
  {
    std::vector<Windows::Internal::String>::clear(a1);
  }
  else if ( a3 != a4 )
  {
    v8 = a1[1];
    v9 = a3;
    if ( a4 != v8 )
    {
      do
      {
        Windows::Internal::String::Release(v9);
        *v9++ = *v4;
        *v4++ = 0LL;
      }
      while ( v4 != v8 );
      v8 = a1[1];
    }
    for ( i = v9; i != v8; ++i )
    {
      if ( *i )
        WindowsDeleteString(*i);
    }
    a1[1] = v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
