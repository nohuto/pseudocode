/*
 * XREFs of ??1?$value@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800DBDE8
 * Callers:
 *     ?dtor$0@?0???@413d9e220f1af71ae12b01efc6a6368b@@4HA @ 0x1800DC321 (-dtor$0@-0---@413d9e220f1af71ae12b01efc6a6368b@@4HA.c)
 * Callees:
 *     ??$Skip@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800D642C (--$Skip@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@V-$CompactBinaryR.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
