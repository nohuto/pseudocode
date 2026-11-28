/*
 * XREFs of ?finishNode@input_archive@tson@@QEAAXXZ @ 0x180144544
 * Callers:
 *     ??$?RV?$nvp@AEAVtest_data_basic@tip@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAVtest_data_basic@tip@@@1@@Z @ 0x180139A88 (--$-RV-$nvp@AEAVtest_data_basic@tip@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAVtest.c)
 *     ??$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@Z @ 0x18013B3F8 (--$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@Utest_flag@ti.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x18013B730 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip@@@tip@@@tson@@@input_archive@tson@@AEAAX$$.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180143E70 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 */

void __fastcall tson::input_archive::finishNode(tson::input_archive *this)
{
  tson::input_archive *v1; // r11
  __int64 v2; // rax

  v1 = this;
  if ( !*((_BYTE *)this + 25) )
  {
    v2 = *((_QWORD *)this + 17);
    if ( v2 )
      *((_QWORD *)this + 17) = v2 - 1;
    else
      *((_BYTE *)this + 32) = 1;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this);
  }
  *((_BYTE *)v1 + 25) = 0;
}
