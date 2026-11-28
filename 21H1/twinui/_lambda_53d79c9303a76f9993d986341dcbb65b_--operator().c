/*
 * XREFs of _lambda_53d79c9303a76f9993d986341dcbb65b_::operator() @ 0x101F6026
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53d79c9303a76f9993d986341dcbb65b___::Run @ 0x101FCE60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53d79c9303a76f9993d986341dcbb65b___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzzqzzq_EventWriteTransfer@36 @ 0x101FF7AF (_McTemplateU0qzzqzzq_EventWriteTransfer@36.c)
 *     _McTemplateU0zzq_EventWriteTransfer@20 @ 0x101FFADF (_McTemplateU0zzq_EventWriteTransfer@20.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020A50E (-SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewpor.c)
 *     ?SerializeGPing@QueryStringSerializer@@YGJPBG00PAPAG@Z @ 0x1020D705 (-SerializeGPing@QueryStringSerializer@@YGJPBG00PAPAG@Z.c)
 */

void __usercall lambda_53d79c9303a76f9993d986341dcbb65b_::operator()(
        _DWORD *a1@<ecx>,
        const unsigned __int16 *a2@<ebx>)
{
  int v3; // eax
  int v4; // eax
  int v5; // ecx
  char v6; // di
  int v7; // eax
  char v8; // al
  int v9; // [esp-Ch] [ebp-38h]
  int v10; // [esp-8h] [ebp-34h]
  const unsigned __int16 *v11; // [esp-4h] [ebp-30h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v13; // [esp+4h] [ebp-28h]
  _BYTE v14[4]; // [esp+8h] [ebp-24h] BYREF
  QueryStringSerializer *v15; // [esp+Ch] [ebp-20h] BYREF
  int v16; // [esp+10h] [ebp-1Ch]
  int v17; // [esp+14h] [ebp-18h]
  _BYTE v18[4]; // [esp+18h] [ebp-14h] BYREF
  unsigned __int16 v19[2]; // [esp+1Ch] [ebp-10h] BYREF
  int v20; // [esp+20h] [ebp-Ch]
  int v21; // [esp+24h] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogLocalClickEventBGEnter,
      (int)a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v11 = a2;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  v3 = *a1;
  v16 = -1;
  v17 = -1;
  v4 = CJsonSerializer::SerializeClickEventProperties(
         *(_DWORD *)(v3 + 304),
         a1[12],
         a1[10],
         a1[11],
         a1[14],
         a1[13],
         &v15);
  v6 = v4;
  if ( v4 >= 0 )
  {
    *(_DWORD *)v19 = 0;
    v20 = 0;
    v21 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v19);
    v20 = -1;
    v21 = -1;
    v7 = QueryStringSerializer::SerializeGPing(v15, v19, a2, v12, v13);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v8 = CConnectedSearchTransport::_HttpRequest(*(_DWORD *)(*a1 + 136), 1, L"GET", *(_DWORD *)v19, 0, 0, a1[1], 0);
      v6 = v8;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(&pszDefault, *(_DWORD *)v19, v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzqzzq_EventWriteTransfer(v6, a1[1], a1[5], a1[12], v9, v10, v11);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogLocalClickEventBGExit,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
}
