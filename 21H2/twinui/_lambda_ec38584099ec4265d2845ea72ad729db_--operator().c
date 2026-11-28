/*
 * XREFs of _lambda_ec38584099ec4265d2845ea72ad729db_::operator() @ 0x1801A5CC8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec38584099ec4265d2845ea72ad729db___::Run @ 0x1801ADB60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ec38584099ec4265d2845ea72ad729db___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzzq_EventWriteTransfer @ 0x1801B0D54 (McTemplateU0qzzq_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801B11AC (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801BD1C4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x1801BF0A8 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_MET.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C2660 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_ec38584099ec4265d2845ea72ad729db_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edx
  int v9; // ecx
  int v10; // edi
  __int64 v11; // r8
  const unsigned __int16 *v12; // rdx
  QueryStringSerializer *v13; // rcx
  int v14; // eax
  int v15; // ecx
  unsigned __int16 **v16; // [rsp+20h] [rbp-60h]
  __int64 v17; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h]
  __int64 v20; // [rsp+50h] [rbp-30h]
  unsigned __int16 v21[4]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h]
  __int64 v23; // [rsp+68h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailArrowClickBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v4 = *(_QWORD *)(a1 + 80);
  v5 = *(unsigned int *)(a1 + 88);
  v6 = *(unsigned int *)(a1 + 72);
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 504LL);
  v17 = *(_QWORD *)(a1 + 96);
  LODWORD(v16) = *(_DWORD *)(a1 + 104);
  v19 = -1LL;
  v20 = -1LL;
  v10 = CJsonSerializer::SerializeDetailArrowClickProperties(v7, v6, v5, v4);
  if ( v10 >= 0 )
  {
    *(_QWORD *)v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    v12 = *(const unsigned __int16 **)(a1 + 40);
    v13 = *(QueryStringSerializer **)(a1 + 8);
    v22 = -1LL;
    v23 = -1LL;
    v10 = QueryStringSerializer::SerializeGPing(v13, v12, v18, v21, v16);
    if ( v10 >= 0 )
    {
      LODWORD(v17) = 0;
      v14 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*(_QWORD *)a1 + 264LL),
              1LL,
              L"GET",
              *(_QWORD *)v21,
              0LL,
              v17,
              *(_QWORD *)(a1 + 8),
              0LL);
      v10 = v14;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(
          v15,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&word_1804A34A3[1],
          *(_DWORD *)v21,
          v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzq_EventWriteTransfer(v9, v8, v10, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 72));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailArrowClickBGExit,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
}
