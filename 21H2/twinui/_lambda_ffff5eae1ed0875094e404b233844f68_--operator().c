/*
 * XREFs of _lambda_ffff5eae1ed0875094e404b233844f68_::operator() @ 0x1801A60F8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ffff5eae1ed0875094e404b233844f68___::Run @ 0x1801ADB80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ffff5eae1ed0875094e404b233844f68___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzztz_EventWriteTransfer @ 0x1801B0F68 (McTemplateU0qzztz_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801B11AC (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801BD1C4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x1801BFD90 (-SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C2740 (-SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_ffff5eae1ed0875094e404b233844f68_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int16 *v13; // rsi
  int v14; // edx
  int v15; // ecx
  int v16; // edi
  __int64 v17; // r8
  const unsigned __int16 *v18; // rdx
  QueryStringSerializer *v19; // rcx
  int v20; // eax
  int v21; // ecx
  unsigned __int16 **v22; // [rsp+28h] [rbp-79h]
  _OWORD *v23; // [rsp+30h] [rbp-71h]
  unsigned __int16 *v24; // [rsp+48h] [rbp-59h] BYREF
  __int64 v25; // [rsp+50h] [rbp-51h]
  __int64 v26; // [rsp+58h] [rbp-49h]
  _OWORD v27[6]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+27h]
  unsigned __int16 v29[4]; // [rsp+D8h] [rbp+37h] BYREF
  __int64 v30; // [rsp+E0h] [rbp+3Fh]
  __int64 v31; // [rsp+E8h] [rbp+47h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  v4 = *(_OWORD *)(a1 + 80);
  v24 = 0LL;
  v5 = *(_OWORD *)(a1 + 96);
  v25 = 0LL;
  v26 = 0LL;
  v27[0] = v4;
  v6 = *(_OWORD *)(a1 + 112);
  v27[1] = v5;
  v7 = *(_OWORD *)(a1 + 128);
  v27[2] = v6;
  v8 = *(_OWORD *)(a1 + 144);
  v27[3] = v7;
  v9 = *(_OWORD *)(a1 + 160);
  v27[4] = v8;
  v28 = *(_QWORD *)(a1 + 176);
  v27[5] = v9;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  LOBYTE(v10) = *(_BYTE *)(a1 + 74);
  LOBYTE(v11) = *(_BYTE *)(a1 + 73);
  LOBYTE(v12) = *(_BYTE *)(a1 + 72);
  v25 = -1LL;
  v26 = -1LL;
  v23 = v27;
  LOBYTE(v22) = *(_BYTE *)(a1 + 75);
  v13 = (unsigned __int16 *)&word_1804A34A3[1];
  v16 = CJsonSerializer::SerializePerfPing(*(_QWORD *)(*(_QWORD *)a1 + 504LL), v12, v11, v10);
  if ( v16 >= 0 )
  {
    *(_QWORD *)v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
    v18 = *(const unsigned __int16 **)(a1 + 40);
    v19 = *(QueryStringSerializer **)(a1 + 8);
    v30 = -1LL;
    v31 = -1LL;
    v16 = QueryStringSerializer::SerializePerfPing(v19, v18, v24, v29, v22);
    if ( v16 >= 0 )
    {
      LODWORD(v23) = 0;
      v20 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*(_QWORD *)a1 + 264LL),
              2LL,
              L"GET",
              *(_QWORD *)v29,
              0LL,
              v23,
              *(_QWORD *)(a1 + 8),
              0LL);
      v16 = v20;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(
          v21,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&word_1804A34A3[1],
          *(_DWORD *)v29,
          v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    if ( v24 )
      v13 = v24;
    McTemplateU0qzztz_EventWriteTransfer(
      v15,
      v14,
      v16,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 40),
      *(_BYTE *)(a1 + 72),
      (__int64)v13);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventBGExit,
      v17,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
}
