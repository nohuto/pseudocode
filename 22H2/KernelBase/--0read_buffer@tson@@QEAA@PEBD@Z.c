/*
 * XREFs of ??0read_buffer@tson@@QEAA@PEBD@Z @ 0x1800A563C
 * Callers:
 *     ?PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800AA7A4 (-PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_b.c)
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x1800B1FE4 (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 * Callees:
 *     ?is_tson_string@tson@@YA_NPEBDAEA_K@Z @ 0x1800B0FF4 (-is_tson_string@tson@@YA_NPEBDAEA_K@Z.c)
 */

__int64 __fastcall tson::read_buffer::read_buffer(tson::read_buffer *this, tson *a2, unsigned __int64 *a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = a2;
  *((_BYTE *)this + 24) = 0;
  if ( tson::is_tson_string(a2, (const char *)&v7, a3) )
  {
    v5 = v4 + v7;
    *(_QWORD *)(v3 + 8) = v4 + 5;
    *(_QWORD *)(v3 + 16) = v5;
  }
  else
  {
    *(_BYTE *)(v3 + 24) = 1;
  }
  return v3;
}
