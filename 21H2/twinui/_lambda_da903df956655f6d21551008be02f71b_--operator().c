/*
 * XREFs of _lambda_da903df956655f6d21551008be02f71b_::operator() @ 0x1801A591C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da903df956655f6d21551008be02f71b___::Run @ 0x1801ADB30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da903df956655f6d21551008be02f71b___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzzqzzq_EventWriteTransfer @ 0x1801B0E44 (McTemplateU0qzzqzzq_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801B11AC (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801BD1C4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801BEEE8 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C2660 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801C3AD8 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 */

void __fastcall lambda_da903df956655f6d21551008be02f71b_::operator()(__int64 a1)
{
  const unsigned __int16 *v2; // rdx
  LoggerHelpers *v3; // rcx
  int TelemetryIdFromSuggestionItem; // eax
  int v5; // edx
  int v6; // ecx
  unsigned __int16 *v7; // rsi
  int v8; // edi
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  QueryStringSerializer *v13; // rcx
  int v14; // eax
  int v15; // ecx
  unsigned __int16 **v16; // [rsp+28h] [rbp-39h]
  unsigned __int16 **v17; // [rsp+28h] [rbp-39h]
  unsigned __int16 **v18; // [rsp+30h] [rbp-31h]
  unsigned __int16 v19[4]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v20; // [rsp+60h] [rbp-1h]
  __int64 v21; // [rsp+68h] [rbp+7h]
  unsigned __int16 *v22; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+78h] [rbp+17h]
  __int64 v24; // [rsp+80h] [rbp+1Fh]
  unsigned __int16 *v25; // [rsp+88h] [rbp+27h] BYREF
  __int64 v26; // [rsp+90h] [rbp+2Fh]
  __int64 v27; // [rsp+98h] [rbp+37h]

  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  v2 = *(const unsigned __int16 **)(a1 + 72);
  v3 = *(LoggerHelpers **)(a1 + 8);
  v26 = -1LL;
  v27 = -1LL;
  TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                                    v3,
                                    v2,
                                    (struct IItem *)&v25,
                                    0LL,
                                    (enum LoggerHelpers::SuggestionType *)v16);
  v7 = v25;
  v8 = TelemetryIdFromSuggestionItem;
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v9 = *(unsigned int *)(a1 + 104);
    v10 = *(_QWORD *)(a1 + 80);
    v18 = &v22;
    v11 = *(_QWORD *)(*(_QWORD *)a1 + 504LL);
    v17 = *(unsigned __int16 ***)(a1 + 96);
    v12 = *(unsigned int *)(a1 + 88);
    v23 = -1LL;
    v24 = -1LL;
    v8 = CJsonSerializer::SerializeClickEventProperties(v11, v12, v10, v9);
    if ( v8 >= 0 )
    {
      *(_QWORD *)v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      v13 = *(QueryStringSerializer **)(a1 + 40);
      v20 = -1LL;
      v21 = -1LL;
      v8 = QueryStringSerializer::SerializeGPing(v13, v7, v22, v19, v17);
      if ( v8 >= 0 )
      {
        LODWORD(v18) = 0;
        v14 = CConnectedSearchTransport::_HttpRequest(
                *(_QWORD *)(*(_QWORD *)a1 + 264LL),
                1LL,
                L"GET",
                *(_QWORD *)v19,
                0LL,
                v18,
                *(_QWORD *)(a1 + 40),
                0LL);
        v8 = v14;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzq_EventWriteTransfer(
            v15,
            (unsigned int)&ConnectedSearch_UploadPayload,
            (unsigned int)&word_1804A34A3[1],
            *(_DWORD *)v19,
            v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzqzzq_EventWriteTransfer(v6, v5, v8, *(_QWORD *)(a1 + 40), (__int64)v7, *(_DWORD *)(a1 + 88));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
}
