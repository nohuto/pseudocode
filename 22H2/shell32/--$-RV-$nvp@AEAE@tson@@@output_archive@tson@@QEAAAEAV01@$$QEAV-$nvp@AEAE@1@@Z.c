/*
 * XREFs of ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z @ 0x18013974C
 * Callers:
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip@@@Z @ 0x180145038 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip@@@Z.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801458A8 (-serialize_data@-$shared_data@$0A@$0A@$00@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serializ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z @ 0x18013B8B0 (--$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1801460B8 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

__int64 __fastcall tson::output_archive::operator()<tson::nvp<unsigned char &>>(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  _BYTE *v5; // rax
  bool v6; // zf
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  LOBYTE(a3) = 12;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v3;
  v5 = (_BYTE *)a2[2];
  v6 = *v5 == 0;
  v8[0] = *v5;
  LOBYTE(a2) = v6;
  if ( (unsigned __int8)tson::output_archive::write_type(a1, a2, a3) )
    tson::write_buffer::push_back<unsigned char>(*(_QWORD *)(a1 + 144), v8);
  return a1;
}
