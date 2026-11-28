/*
 * XREFs of ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x102945CB
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x10293EFB (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAAV-$CompactBinaryReader@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x10293FFC (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAAV-$CompactBinaryReader@V.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x10294094 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAAV-$CompactBinaryReader@V.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1029411B (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAAV-$CompactBinaryReader@V.c)
 *     ??$Skip@CV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXAAV?$CompactBinaryReader@VInputBuffer@bond@@@0@ABUnothrow_t@std@@@Z @ 0x1029535E (--$Skip@CV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXAAV-$CompactBinaryReader@VIn.c)
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXAAV?$CompactBinaryReader@VInputBuffer@bond@@@0@ABUnothrow_t@std@@@Z @ 0x102953A8 (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXAAV-$CompactBinaryReader@VIn.c)
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXAAV?$CompactBinaryReader@VInputBuffer@bond@@@0@ABUnothrow_t@std@@@Z @ 0x102953F2 (--$Skip@HV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXAAV-$CompactBinaryReader@VIn.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029C226 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

unsigned int __fastcall bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        int a1,
        int a2,
        int a3,
        unsigned int a4)
{
  unsigned int result; // eax
  unsigned int j; // esi
  unsigned int v7; // esi
  int v8; // [esp+14h] [ebp-14h] BYREF
  char v9; // [esp+18h] [ebp-10h]
  int i; // [esp+24h] [ebp-4h]

  switch ( a2 )
  {
    case 14:
      v8 = a3;
      v9 = 0;
      i = 0;
      result = bond::DeserializeElements<std::vector<int>,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
                 a1,
                 (int)&v8,
                 a4);
      i = 1;
      if ( v9 )
        return bond::Skip<signed char,bond::CompactBinaryReader<bond::InputBuffer>>();
      break;
    case 15:
      v8 = a3;
      v9 = 0;
      i = 2;
      result = bond::DeserializeElements<std::vector<int>,bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
                 a1,
                 (int)&v8,
                 a4);
      i = 3;
      if ( v9 )
        return bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>();
      break;
    case 16:
      v8 = a3;
      v9 = 0;
      i = 4;
      result = bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
                 a1,
                 (int)&v8,
                 a4);
      i = 5;
      if ( v9 )
        return bond::Skip<int,bond::CompactBinaryReader<bond::InputBuffer>>();
      break;
    default:
      result = a2 - 17;
      if ( a2 == 17 )
      {
        v8 = a3;
        v9 = 0;
        v7 = a4;
        for ( i = 6; v7; --v7 )
        {
          v9 = 0;
          result = bond::CompactBinaryReader<bond::InputBuffer>::Skip(17);
        }
      }
      else
      {
        for ( j = a4; j; --j )
          result = bond::CompactBinaryReader<bond::InputBuffer>::Skip(a2);
      }
      break;
  }
  return result;
}
