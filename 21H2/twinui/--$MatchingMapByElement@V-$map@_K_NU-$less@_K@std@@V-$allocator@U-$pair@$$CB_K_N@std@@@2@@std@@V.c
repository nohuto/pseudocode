/*
 * XREFs of ??$MatchingMapByElement@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@1AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1800D5DBC
 * Callers:
 *     ??$DeserializeMap@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1800D4EAC (--$DeserializeMap@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@V-$valu.c)
 * Callees:
 *     ??$MatchingMapByKey@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@detail@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1800D5E60 (--$MatchingMapByKey@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@V-$va.c)
 *     ??1?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180274CBC (--1-$value@_NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18027A4D8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall bond::detail::MatchingMapByElement<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2,
        int a3,
        bond::InputBuffer *a4,
        int a5)
{
  _UNKNOWN **result; // rax
  int i; // ebx
  bond::InputBuffer *v8; // [rsp+38h] [rbp-20h] BYREF
  char v9; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a3 == 2 )
  {
    v8 = a4;
    v9 = 0;
    bond::detail::MatchingMapByKey<std::map<unsigned __int64,bool>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
      a1,
      a2,
      &v8);
    return (_UNKNOWN **)bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v8);
  }
  else
  {
    for ( i = a5; i; --i )
    {
      bond::CompactBinaryReader<bond::InputBuffer>::Skip(a4);
      result = (_UNKNOWN **)bond::CompactBinaryReader<bond::InputBuffer>::Skip(a4);
    }
  }
  return result;
}
