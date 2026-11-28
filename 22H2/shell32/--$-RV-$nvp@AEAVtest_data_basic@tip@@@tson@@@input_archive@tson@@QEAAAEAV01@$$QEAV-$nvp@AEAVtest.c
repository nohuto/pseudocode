/*
 * XREFs of ??$?RV?$nvp@AEAVtest_data_basic@tip@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAVtest_data_basic@tip@@@1@@Z @ 0x180139A88
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180143F00 (-deserialize@-$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@d.c)
 * Callees:
 *     ??$serialize@Vinput_archive@tson@@@stored_flag_requirements@details@tip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18013BBD4 (--$serialize@Vinput_archive@tson@@@stored_flag_requirements@details@tip@@QEAAXAEAVinput_archive@.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x180144544 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180145DC4 (-startNode@input_archive@tson@@QEAAXXZ.c)
 */

tson::input_archive *__fastcall tson::input_archive::operator()<tson::nvp<tip::test_data_basic &>>(
        tson::input_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rdi

  v2 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::input_archive::startNode(this);
  if ( (*(_DWORD *)(*(_QWORD *)v4 + 12LL) & 0x40000) != 0 )
    tip::details::stored_flag_requirements::serialize<tson::input_archive>(v4 + 8, this);
  tson::input_archive::finishNode(this);
  return this;
}
