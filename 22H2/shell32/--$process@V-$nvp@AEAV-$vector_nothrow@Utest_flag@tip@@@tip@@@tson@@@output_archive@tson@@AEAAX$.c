/*
 * XREFs of ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x18013B778
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@tson@@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@1@@Z @ 0x18013B804 (--$process@V-$nvp@AEAV-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@tson@@V-$nvp@AEAV-$vector_.c)
 *     ??$serialize@Voutput_archive@tson@@@stored_flag_requirements@details@tip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18013BC60 (--$serialize@Voutput_archive@tson@@@stored_flag_requirements@details@tip@@QEAAXAEAVoutput_archiv.c)
 * Callees:
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z @ 0x18013959C (--$-RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x18014459C (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip@@@Z @ 0x180145038 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip@@@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180145DF0 (-startNode@output_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tson::output_archive::process<tson::nvp<tip::vector_nothrow<tip::test_flag> &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx
  struct tson::output_archive *v5; // rsi
  __int64 v6; // rbx
  struct tip::test_flag *v7; // r8
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  v8 = *(_QWORD *)(v4 + 16);
  tson::output_archive::operator()<tson::size_tag>((__int64)this, &v8);
  v5 = *(struct tson::output_archive **)v4;
  v6 = *(_QWORD *)v4 + 104LL * *(_QWORD *)(v4 + 16);
  while ( v5 != (struct tson::output_archive *)v6 )
  {
    tson::output_archive::startNode(this);
    tson::save_nothrow(this, v5, v7);
    tson::output_archive::finishNode(this);
    v5 = (struct tson::output_archive *)((char *)v5 + 104);
  }
  tson::output_archive::finishNode(this);
}
