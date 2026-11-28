/*
 * XREFs of ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x18013B730
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@stored_flag_requirements@details@tip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18013BBD4 (--$serialize@Vinput_archive@tson@@@stored_flag_requirements@details@tip@@QEAAXAEAVinput_archive@.c)
 * Callees:
 *     ??$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@Z @ 0x18013B3F8 (--$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@Utest_flag@ti.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180145DC4 (-startNode@input_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tson::input_archive::process<tson::nvp<tip::vector_nothrow<tip::test_flag> &>>(tson *this, __int64 a2)
{
  char v2; // r8
  _QWORD *v4; // rbx

  v2 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v2;
  v4 = *(_QWORD **)(a2 + 16);
  tson::input_archive::startNode(this);
  tson::load_nothrow<tip::test_flag>(this, v4);
  tson::input_archive::finishNode(this);
}
