/*
 * XREFs of ?push_back@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KVString@Internal@Windows@@@2@@Z @ 0x1801842B8
 * Callers:
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18017F2C8 (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV-$vector@U-$pair@KVString@Intern.c)
 * Callees:
 *     ?_Reserve@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x180183918 (-_Reserve@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Intern.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,Windows::Internal::String>>::push_back(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  __int64 result; // rax

  v3 = a2;
  v4 = a1[1];
  if ( a2 < v4 && *a1 <= a2 )
  {
    v6 = *a1;
    v7 = a2 - *a1;
    if ( v4 == a1[2] )
    {
      std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reserve(a1);
      v6 = *a1;
      v4 = a1[1];
    }
    v3 = v6 + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
  }
  else if ( v4 == a1[2] )
  {
    std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reserve(a1);
    v4 = a1[1];
  }
  *(_DWORD *)v4 = *(_DWORD *)v3;
  result = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(v4 + 8) = result;
  *(_QWORD *)(v3 + 8) = 0LL;
  a1[1] += 16LL;
  return result;
}
