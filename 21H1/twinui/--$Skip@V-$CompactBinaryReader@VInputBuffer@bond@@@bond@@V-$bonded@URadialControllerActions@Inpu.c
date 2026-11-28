/*
 * XREFs of ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YGXAAV?$CompactBinaryReader@VInputBuffer@bond@@@1@ABV?$bonded@URadialControllerActions@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@ABUnothrow_t@std@@@Z @ 0x102954C3
 * Callers:
 *     ??1?$bonded@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QAE@XZ @ 0x102983DB (--1-$bonded@URadialControllerTool@Input@Data@Windows@@AAV-$CompactBinaryReader@VInputBuffer@bond.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029C226 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

int __stdcall bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActions,bond::CompactBinaryReader<bond::InputBuffer> &>>(
        int a1)
{
  return bond::CompactBinaryReader<bond::InputBuffer>::Skip(10);
}
