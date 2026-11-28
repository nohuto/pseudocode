/*
 * XREFs of ??$ReportTestResult@$01$0EAAAAAAAAAAD@@TestInProductionTelemetry@details@tip@@SAXAEBUTipReportingInfo@@@Z @ 0x18009A6D8
 * Callers:
 *     ?ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z @ 0x1800AC5C0 (-ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U3@U2@U3@U2@U3@U6@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@5454584444@Z @ 0x1800011AC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U-$_tlgWrapperByR.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ??1json_write_buffer@tson@@QEAA@XZ @ 0x1800A5A58 (--1json_write_buffer@tson@@QEAA@XZ.c)
 *     ?Provider@TestInProductionTelemetry@details@tip@@SAQEBU_tlgProvider_t@@XZ @ 0x1800AB1CC (-Provider@TestInProductionTelemetry@details@tip@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?is_tson_string@tson@@YA_NPEBDAEA_K@Z @ 0x1800B14C0 (-is_tson_string@tson@@YA_NPEBDAEA_K@Z.c)
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x1800B24B0 (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 */

void __fastcall tip::details::TestInProductionTelemetry::ReportTestResult<2,70368744177667>(
        int *a1,
        __int64 a2,
        unsigned __int64 *a3)
{
  tson *v3; // rbx
  struct tson::json_write_buffer *v5; // r8
  const struct _tlgProvider_t *v6; // r8
  __int64 v7; // r9
  char v8; // [rsp+B0h] [rbp-80h] BYREF
  __int16 v9; // [rsp+B2h] [rbp-7Eh] BYREF
  __int16 v10; // [rsp+B4h] [rbp-7Ch] BYREF
  int v11; // [rsp+B8h] [rbp-78h] BYREF
  int v12; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v13; // [rsp+C0h] [rbp-70h] BYREF
  int v14; // [rsp+C8h] [rbp-68h] BYREF
  int v15; // [rsp+CCh] [rbp-64h] BYREF
  int v16; // [rsp+D0h] [rbp-60h] BYREF
  int v17; // [rsp+D4h] [rbp-5Ch] BYREF
  int v18; // [rsp+D8h] [rbp-58h] BYREF
  char v19[8]; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v23; // [rsp+100h] [rbp-30h] BYREF
  __int64 v24; // [rsp+108h] [rbp-28h] BYREF
  __int64 v25; // [rsp+110h] [rbp-20h] BYREF
  char v26; // [rsp+118h] [rbp-18h]
  int v27; // [rsp+119h] [rbp-17h] BYREF
  char v28; // [rsp+11Dh] [rbp-13h]
  char v29; // [rsp+11Eh] [rbp-12h] BYREF
  char v30; // [rsp+919h] [rbp+7E9h] BYREF
  int *v31; // [rsp+920h] [rbp+7F0h]
  char *v32; // [rsp+928h] [rbp+7F8h]
  char *v33; // [rsp+930h] [rbp+800h]

  v3 = (tson *)*((_QWORD *)a1 + 9);
  v25 = 0LL;
  v31 = &v27;
  v33 = &v30;
  v32 = &v29;
  v26 = 0;
  v27 = -2143256512;
  v28 = 0;
  if ( v3 && (a1[4] & 0x4000) != 0 && tson::is_tson_string(v3, v19, a3) )
  {
    if ( (int)tson::tson_to_json(v3, (struct tson::json_write_buffer *)&v25, v5) < 0 )
      v3 = (tson *)"{}";
    else
      v3 = (tson *)((char *)v31 + 5);
  }
  v6 = tip::details::TestInProductionTelemetry::Provider();
  if ( *(_DWORD *)v6 > 2u
    && (*((_QWORD *)v6 + 2) & 0x400000000003LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x400000000003LL) == *((_QWORD *)v6 + 3) )
  {
    v11 = a1[28];
    v12 = a1[27];
    v13 = *(_QWORD *)(a1 + 25);
    v9 = *((_WORD *)a1 + 48);
    v20 = *((_QWORD *)a1 + 11);
    v14 = a1[20];
    v15 = a1[16];
    v22 = *((_QWORD *)a1 + 6);
    v10 = *((_WORD *)a1 + 21);
    v8 = *((_BYTE *)a1 + 40);
    v16 = a1[9];
    v23 = (__int64)(a1 + 5);
    v17 = a1[4];
    v24 = *((_QWORD *)a1 + 1);
    v18 = *a1;
    v21 = (__int64)v3;
    *(_QWORD *)v19 = 50331648LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v6,
      (int)&dword_180280C09,
      (__int64)v6,
      v7,
      (__int64)v19,
      (__int64)&v18,
      (const CHAR **)&v24,
      (__int64)&v17,
      &v23,
      (__int64)&v16,
      (__int64)&v8,
      (__int64)&v10,
      (const CHAR **)&v22,
      (__int64)&v15,
      (const CHAR **)&v21,
      (__int64)&v14,
      (const CHAR **)&v20,
      (__int64)&v9,
      (__int64)&v13 + 4,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v11);
  }
  tson::json_write_buffer::~json_write_buffer((tson::json_write_buffer *)&v25);
}
