/*
 * XREFs of _lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::operator() @ 0x101F5511
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0fa5c6533db4df2229a12c4cd5d5dda3___::Run @ 0x101FCCE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0fa5c6533db4df2229a12c4cd5d5dda3___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _McTemplateU0qzzqzzq_EventWriteTransfer@36 @ 0x101FF7AF (_McTemplateU0qzzqzzq_EventWriteTransfer@36.c)
 *     _McTemplateU0zzq_EventWriteTransfer@20 @ 0x101FFADF (_McTemplateU0zzq_EventWriteTransfer@20.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020A50E (-SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewpor.c)
 *     ?SerializeGPing@QueryStringSerializer@@YGJPBG00PAPAG@Z @ 0x1020D705 (-SerializeGPing@QueryStringSerializer@@YGJPBG00PAPAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAPAGPAW4SuggestionType@1@@Z @ 0x1020E3A3 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAPAGPAW4SuggestionType@1@@Z.c)
 */

void __thiscall lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::operator()(_DWORD *this)
{
  int TelemetryIdFromSuggestionItem; // edi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  char v6; // al
  int v7; // [esp-Ch] [ebp-3Ch]
  int v8; // [esp-8h] [ebp-38h]
  int v9; // [esp-4h] [ebp-34h]
  struct IItem *v10; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-30h]
  unsigned __int16 **v12; // [esp+4h] [ebp-2Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-2Ch]
  enum LoggerHelpers::SuggestionType *v14; // [esp+8h] [ebp-28h]
  unsigned __int16 **v15; // [esp+8h] [ebp-28h]
  QueryStringSerializer *v16; // [esp+Ch] [ebp-24h] BYREF
  int v17; // [esp+10h] [ebp-20h]
  int v18; // [esp+14h] [ebp-1Ch]
  int v19; // [esp+18h] [ebp-18h] BYREF
  int v20; // [esp+1Ch] [ebp-14h]
  int v21; // [esp+20h] [ebp-10h]
  unsigned __int16 v22[2]; // [esp+24h] [ebp-Ch] BYREF
  int v23; // [esp+28h] [ebp-8h]
  int v24; // [esp+2Ch] [ebp-4h]

  v19 = 0;
  v20 = 0;
  v21 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
  v20 = -1;
  v21 = -1;
  TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                                    (LoggerHelpers *)&v19,
                                    0,
                                    v10,
                                    v12,
                                    v14);
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    v16 = 0;
    v17 = 0;
    v18 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
    v3 = *this;
    v17 = -1;
    v18 = -1;
    v4 = CJsonSerializer::SerializeClickEventProperties(
           *(_DWORD *)(v3 + 304),
           this[12],
           this[10],
           this[11],
           this[14],
           this[13],
           &v16);
    LOBYTE(TelemetryIdFromSuggestionItem) = v4;
    if ( v4 >= 0 )
    {
      *(_DWORD *)v22 = 0;
      v23 = 0;
      v24 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v22);
      v23 = -1;
      v24 = -1;
      v5 = QueryStringSerializer::SerializeGPing(v16, v22, v11, v13, v15);
      LOBYTE(TelemetryIdFromSuggestionItem) = v5;
      if ( v5 >= 0 )
      {
        v6 = CConnectedSearchTransport::_HttpRequest(
               *(_DWORD *)(*this + 136),
               1,
               L"GET",
               *(_DWORD *)v22,
               0,
               0,
               this[5],
               0);
        LOBYTE(TelemetryIdFromSuggestionItem) = v6;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzq_EventWriteTransfer(&pszDefault, *(_DWORD *)v22, v6);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v22);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzqzzq_EventWriteTransfer(TelemetryIdFromSuggestionItem, this[5], v19, this[12], v7, v8, v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
}
