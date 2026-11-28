/*
 * XREFs of ?deserialize@?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip@@@details@tip@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180143F00
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RV?$nvp@AEAVtest_data_basic@tip@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAVtest_data_basic@tip@@@1@@Z @ 0x180139A88 (--$-RV-$nvp@AEAVtest_data_basic@tip@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAVtest.c)
 */

tson::input_archive *__fastcall tip::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip::test_data_basic>::deserialize(
        __int64 a1,
        tson::input_archive *a2)
{
  const char *v3; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]

  v4 = 4;
  v3 = "test";
  v5 = (a1 + 248) & -(__int64)(a1 != 0);
  return tson::input_archive::operator()<tson::nvp<tip::test_data_basic &>>(a2, (__int64)&v3);
}
