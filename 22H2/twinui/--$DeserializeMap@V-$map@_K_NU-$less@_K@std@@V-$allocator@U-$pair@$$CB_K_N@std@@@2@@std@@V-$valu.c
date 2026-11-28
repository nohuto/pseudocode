/*
 * XREFs of ??$DeserializeMap@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1800D2D3C
 * Callers:
 *     ??@2b4083423a54421d53385e114b7006dc@ @ 0x1800DC240 (--@2b4083423a54421d53385e114b7006dc@.c)
 * Callees:
 *     ??$MatchingMapByElement@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@1AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1800D3C4C (--$MatchingMapByElement@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@V.c)
 *     ??1RuntimeSchema@bond@@QEAA@XZ @ 0x180273250 (--1RuntimeSchema@bond@@QEAA@XZ.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x180276C20 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDa.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180277E0C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeMap<std::map<unsigned __int64,bool>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        int a2,
        __int64 a3,
        bond::InputBuffer *a4)
{
  bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(a4);
  bond::detail::MatchingMapByElement<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer>>(
    a1,
    6LL,
    2LL,
    a4,
    a2);
}
