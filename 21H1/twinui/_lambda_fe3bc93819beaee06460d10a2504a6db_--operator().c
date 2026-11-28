/*
 * XREFs of _lambda_fe3bc93819beaee06460d10a2504a6db_::operator() @ 0x101F6DB2
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fe3bc93819beaee06460d10a2504a6db___::Run @ 0x101FD090 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fe3bc93819beaee06460d10a2504a6db___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzzq_EventWriteTransfer@24 @ 0x101FF6D7 (_McTemplateU0qzzq_EventWriteTransfer@24.c)
 *     _McTemplateU0zzq_EventWriteTransfer@20 @ 0x101FFADF (_McTemplateU0zzq_EventWriteTransfer@20.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QAEJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PAPAG@Z @ 0x1020A6C3 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QAEJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METH.c)
 *     ?SerializeGPing@QueryStringSerializer@@YGJPBG00PAPAG@Z @ 0x1020D705 (-SerializeGPing@QueryStringSerializer@@YGJPBG00PAPAG@Z.c)
 */

void __usercall lambda_fe3bc93819beaee06460d10a2504a6db_::operator()(
        _DWORD *a1@<ecx>,
        const unsigned __int16 *a2@<ebx>)
{
  int v3; // eax
  int v4; // eax
  int v5; // ecx
  char v6; // di
  int v7; // eax
  char v8; // al
  const unsigned __int16 *v9; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v10; // [esp+4h] [ebp-28h]
  _BYTE v11[4]; // [esp+8h] [ebp-24h] BYREF
  QueryStringSerializer *v12; // [esp+Ch] [ebp-20h] BYREF
  int v13; // [esp+10h] [ebp-1Ch]
  int v14; // [esp+14h] [ebp-18h]
  _BYTE v15[4]; // [esp+18h] [ebp-14h] BYREF
  unsigned __int16 v16[2]; // [esp+1Ch] [ebp-10h] BYREF
  int v17; // [esp+20h] [ebp-Ch]
  int v18; // [esp+24h] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogDetailArrowClickBGEnter,
      (int)a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  v3 = *a1;
  v13 = -1;
  v14 = -1;
  v4 = CJsonSerializer::SerializeDetailArrowClickProperties(
         *(_DWORD *)(v3 + 304),
         a1[9],
         a1[12],
         a1[10],
         a1[11],
         a1[16],
         a1[14],
         a1[15],
         &v12);
  v6 = v4;
  if ( v4 >= 0 )
  {
    *(_DWORD *)v16 = 0;
    v17 = 0;
    v18 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
    v17 = -1;
    v18 = -1;
    v7 = QueryStringSerializer::SerializeGPing(v12, v16, a2, v9, v10);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v8 = CConnectedSearchTransport::_HttpRequest(*(_DWORD *)(*a1 + 136), 1, L"GET", *(_DWORD *)v16, 0, 0, a1[1], 0);
      v6 = v8;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(&pszDefault, *(_DWORD *)v16, v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzq_EventWriteTransfer(v6, a1[1], a1[5], a1[9]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogDetailArrowClickBGExit,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
}
