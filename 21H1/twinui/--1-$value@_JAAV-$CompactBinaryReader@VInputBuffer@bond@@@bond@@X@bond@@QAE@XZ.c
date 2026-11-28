/*
 * XREFs of ??1?$value@_JAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QAE@XZ @ 0x102989D8
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x102945CB (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Skip@_JV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXAAV?$CompactBinaryReader@VInputBuffer@bond@@@0@ABUnothrow_t@std@@@Z @ 0x1029557E (--$Skip@_JV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXAAV-$CompactBinaryReader@VI.c)
 */

int __thiscall bond::value<__int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<__int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
    return bond::Skip<__int64,bond::CompactBinaryReader<bond::InputBuffer>>();
  return result;
}
