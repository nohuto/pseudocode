/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18026EB04
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x18026E374 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader.c)
 * Callees:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18026E45C (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18026E4F8 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18026E594 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 *     ??$Skip@CV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18026FCA4 (--$Skip@CV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18026FD2C (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18026FDB4 (--$Skip@HV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18027A4D8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

// Hidden C++ exception states: #wind=5
unsigned __int64 __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 *a1,
        int a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned __int64 result; // rax
  bond::InputBuffer *v7; // [rsp+28h] [rbp-18h] BYREF
  char v8; // [rsp+30h] [rbp-10h]

  v4 = a4;
  switch ( a2 )
  {
    case 14:
      v7 = a3;
      v8 = 0;
      result = bond::DeserializeElements<std::vector<int>,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
                 a1,
                 (__int64 *)&v7,
                 a4);
      if ( v8 )
        return bond::Skip<signed char,bond::CompactBinaryReader<bond::InputBuffer>>(v7);
      break;
    case 15:
      v7 = a3;
      v8 = 0;
      result = bond::DeserializeElements<std::vector<int>,bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
                 a1,
                 (__int64)&v7,
                 a4);
      if ( v8 )
        return bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(v7);
      break;
    case 16:
      v7 = a3;
      v8 = 0;
      result = bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
                 a1,
                 (__int64 *)&v7,
                 a4);
      if ( v8 )
        return bond::Skip<int,bond::CompactBinaryReader<bond::InputBuffer>>(v7);
      break;
    case 17:
      v7 = a3;
      v8 = 0;
      if ( a4 )
      {
        do
        {
          v8 = 0;
          result = bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3);
          --v4;
        }
        while ( v4 );
      }
      break;
    default:
      if ( a4 )
      {
        do
        {
          result = bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
  return result;
}
