/*
 * XREFs of ?startNode@input_archive@tson@@QEAAXXZ @ 0x180145DC4
 * Callers:
 *     ??$?RV?$nvp@AEAVtest_data_basic@tip@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAVtest_data_basic@tip@@@1@@Z @ 0x180139A88 (--$-RV-$nvp@AEAVtest_data_basic@tip@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAVtest.c)
 *     ??$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@Z @ 0x18013B3F8 (--$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@Utest_flag@ti.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x18013B730 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip@@@tip@@@tson@@@input_archive@tson@@AEAAX$$.c)
 * Callees:
 *     ?push_node@input_archive@tson@@AEAAXXZ @ 0x180144CC4 (-push_node@input_archive@tson@@AEAAXXZ.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1801456D0 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

void __fastcall tson::input_archive::startNode(tson::input_archive *this)
{
  tson::input_archive::search(this);
  if ( !*((_BYTE *)this + 25) )
    tson::input_archive::push_node((tson::read_buffer **)this);
}
