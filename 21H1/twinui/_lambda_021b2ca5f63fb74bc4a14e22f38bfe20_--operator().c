/*
 * XREFs of _lambda_021b2ca5f63fb74bc4a14e22f38bfe20_::operator() @ 0x101F5336
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_021b2ca5f63fb74bc4a14e22f38bfe20___::Run @ 0x101FCCA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_021b2ca5f63fb74bc4a14e22f38bfe20___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzz_EventWriteTransfer@20 @ 0x101FF60F (_McTemplateU0qzz_EventWriteTransfer@20.c)
 *     _McTemplateU0zzq_EventWriteTransfer@20 @ 0x101FFADF (_McTemplateU0zzq_EventWriteTransfer@20.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG@Z @ 0x1020A286 (-SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG.c)
 *     ?SerializeGPing@QueryStringSerializer@@YGJPBG00PAPAG@Z @ 0x1020D705 (-SerializeGPing@QueryStringSerializer@@YGJPBG00PAPAG@Z.c)
 */

void __usercall lambda_021b2ca5f63fb74bc4a14e22f38bfe20_::operator()(
        _DWORD *a1@<ecx>,
        const unsigned __int16 *a2@<ebx>)
{
  int v3; // eax
  int v4; // eax
  int v5; // ecx
  int v6; // edi
  char v7; // al
  const unsigned __int16 *v8; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v9; // [esp+4h] [ebp-28h]
  _BYTE v10[4]; // [esp+8h] [ebp-24h] BYREF
  QueryStringSerializer *v11; // [esp+Ch] [ebp-20h] BYREF
  int v12; // [esp+10h] [ebp-1Ch]
  int v13; // [esp+14h] [ebp-18h]
  _BYTE v14[4]; // [esp+18h] [ebp-14h] BYREF
  unsigned __int16 v15[2]; // [esp+1Ch] [ebp-10h] BYREF
  int v16; // [esp+20h] [ebp-Ch]
  int v17; // [esp+24h] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAttributionClickBGEnter,
      (int)a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v11 = 0;
  v12 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  v3 = *a1;
  v12 = -1;
  v13 = -1;
  v4 = CJsonSerializer::SerializeAttributionClickProperties(*(_DWORD *)(v3 + 304), a1[12], a1[10], a1[11], a1[13], &v11);
  LOBYTE(v6) = v4;
  if ( v4 >= 0 )
  {
    *(_DWORD *)v15 = 0;
    v16 = 0;
    v17 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
    v16 = -1;
    v17 = -1;
    v6 = QueryStringSerializer::SerializeGPing(v11, v15, a2, v8, v9);
    if ( v6 >= 0 )
    {
      v7 = CConnectedSearchTransport::_HttpRequest(*(_DWORD *)(*a1 + 136), 1, L"GET", *(_DWORD *)v15, 0, 0, a1[1], 0);
      LOBYTE(v6) = v7;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(&pszDefault, *(_DWORD *)v15, v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzz_EventWriteTransfer(v6, a1[1], a1[5]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAttributionClickBGExit,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
}
