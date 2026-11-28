/*
 * XREFs of _lambda_2e45f9bb8f94159739e58b41d142eedb_::operator() @ 0x101F59D6
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e45f9bb8f94159739e58b41d142eedb___::Run @ 0x101FCDA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e45f9bb8f94159739e58b41d142eedb___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzztz_EventWriteTransfer@28 @ 0x101FF8C4 (_McTemplateU0qzztz_EventWriteTransfer@28.c)
 *     _McTemplateU0zzq_EventWriteTransfer@20 @ 0x101FFADF (_McTemplateU0zzq_EventWriteTransfer@20.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 *     ?SerializePerfPing@CJsonSerializer@@QAEJ_N000USRV_PERF_TIMESTAMPS@@PAPAG@Z @ 0x1020B2F6 (-SerializePerfPing@CJsonSerializer@@QAEJ_N000USRV_PERF_TIMESTAMPS@@PAPAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YGJPBG00PAPAG@Z @ 0x1020D798 (-SerializePerfPing@QueryStringSerializer@@YGJPBG00PAPAG@Z.c)
 */

void __thiscall lambda_2e45f9bb8f94159739e58b41d142eedb_::operator()(unsigned __int8 *this)
{
  int v2; // eax
  int v3; // edx
  int v4; // eax
  int v5; // eax
  int v6; // ecx
  QueryStringSerializer *v7; // edi
  char v8; // si
  int v9; // eax
  char v10; // al
  int v11; // [esp-78h] [ebp-A8h]
  int v12; // [esp-74h] [ebp-A4h]
  int v13; // [esp-70h] [ebp-A0h]
  _DWORD v14[29]; // [esp-68h] [ebp-98h] BYREF
  _BYTE v15[4]; // [esp+Ch] [ebp-24h] BYREF
  QueryStringSerializer *v16; // [esp+10h] [ebp-20h] BYREF
  int v17; // [esp+14h] [ebp-1Ch]
  int v18; // [esp+18h] [ebp-18h]
  _BYTE v19[4]; // [esp+1Ch] [ebp-14h] BYREF
  unsigned __int16 v20[2]; // [esp+20h] [ebp-10h] BYREF
  int v21; // [esp+24h] [ebp-Ch]
  int v22; // [esp+28h] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfPingEventBGEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v16 = 0;
  v17 = 0;
  v18 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
  v2 = *(_DWORD *)this;
  v17 = -1;
  v18 = -1;
  v3 = *(_DWORD *)(v2 + 304);
  v13 = this[39];
  v12 = this[38];
  v11 = this[37];
  v4 = this[36];
  qmemcpy(v14, this + 40, 0x68u);
  v5 = CJsonSerializer::SerializePerfPing(
         v3,
         v4,
         v11,
         v12,
         v13,
         &v16,
         v14[0],
         v14[1],
         v14[2],
         v14[3],
         v14[4],
         v14[5],
         v14[6],
         v14[7],
         v14[8],
         v14[9],
         v14[10],
         v14[11],
         v14[12],
         v14[13],
         v14[14],
         v14[15],
         v14[16],
         v14[17],
         v14[18],
         v14[19],
         v14[20],
         v14[21],
         v14[22],
         v14[23],
         v14[24],
         v14[25]);
  v7 = v16;
  v8 = v5;
  if ( v5 >= 0 )
  {
    *(_DWORD *)v20 = 0;
    v21 = 0;
    v22 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
    v21 = -1;
    v22 = -1;
    v9 = QueryStringSerializer::SerializePerfPing(
           v7,
           v20,
           (const unsigned __int16 *)v14[26],
           (const unsigned __int16 *)v14[27],
           (unsigned __int16 **)v14[28]);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v10 = CConnectedSearchTransport::_HttpRequest(
              *(_DWORD *)(*(_DWORD *)this + 136),
              2,
              L"GET",
              *(_DWORD *)v20,
              0,
              0,
              *((_DWORD *)this + 1),
              0);
      v8 = v10;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(&pszDefault, *(_DWORD *)v20, v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    if ( !v7 )
      v7 = (QueryStringSerializer *)&pszDefault;
    McTemplateU0qzztz_EventWriteTransfer(v8, *((_DWORD *)this + 1), *((_DWORD *)this + 5), this[36], v7);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfPingEventBGExit,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
}
