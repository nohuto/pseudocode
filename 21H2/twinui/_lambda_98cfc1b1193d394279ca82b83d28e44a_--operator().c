/*
 * XREFs of _lambda_98cfc1b1193d394279ca82b83d28e44a_::operator() @ 0x1801A51D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98cfc1b1193d394279ca82b83d28e44a___::Run @ 0x1801ADA50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_98cfc1b1193d394279ca82b83d28e44a___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzz_EventWriteTransfer @ 0x1801B0C6C (McTemplateU0qzz_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801B11AC (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801BD1C4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x1801BEC18 (-SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAP.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C2660 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_98cfc1b1193d394279ca82b83d28e44a_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ecx
  int v9; // edi
  __int64 v10; // r8
  const unsigned __int16 *v11; // rdx
  QueryStringSerializer *v12; // rcx
  int v13; // eax
  int v14; // ecx
  int v15; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  __int64 v18; // [rsp+50h] [rbp-30h]
  unsigned __int16 v19[4]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+68h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionClickBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v4 = *((unsigned int *)a1 + 21);
  v5 = a1[9];
  v6 = *((unsigned int *)a1 + 20);
  v7 = *(_QWORD *)(*a1 + 504LL);
  v17 = -1LL;
  v18 = -1LL;
  v9 = CJsonSerializer::SerializeAttributionClickProperties(v7, v6, v5, v4);
  if ( v9 >= 0 )
  {
    *(_QWORD *)v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    v11 = (const unsigned __int16 *)a1[5];
    v12 = (QueryStringSerializer *)a1[1];
    v20 = -1LL;
    v21 = -1LL;
    v9 = QueryStringSerializer::SerializeGPing(v12, v11, v16, v19, &v16);
    if ( v9 >= 0 )
    {
      v15 = 0;
      v13 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*a1 + 264LL),
              1LL,
              L"GET",
              *(_QWORD *)v19,
              0LL,
              v15,
              a1[1],
              0LL);
      v9 = v13;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(
          v14,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&word_1804A34A3[1],
          *(_DWORD *)v19,
          v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzz_EventWriteTransfer(
      v8,
      (unsigned int)&ConnectedSearch_LogAttributionClickEventProcessingComplete,
      v9,
      a1[1],
      a1[5]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAttributionClickBGExit,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
}
