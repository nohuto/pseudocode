/*
 * XREFs of _lambda_2d4406fb6b065839b3af750f14e33e38_::operator() @ 0x101F570D
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4406fb6b065839b3af750f14e33e38___::Run @ 0x101FCD80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d4406fb6b065839b3af750f14e33e38___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 *     _McTemplateU0qzqqz_EventWriteTransfer@28 @ 0x101FF0D7 (_McTemplateU0qzqqz_EventWriteTransfer@28.c)
 *     _McTemplateU0zzq_EventWriteTransfer@20 @ 0x101FFADF (_McTemplateU0zzq_EventWriteTransfer@20.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QAEJW4HttpEndpoint@1@PBGPAPAG@Z @ 0x102080A4 (-GetCookieValue@CConnectedSearchTransport@@QAEJW4HttpEndpoint@1@PBGPAPAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QAEJPBG0III0000PAPAG@Z @ 0x1020BA54 (-SerializeSuggestionClick@CJsonSerializer@@QAEJPBG0III0000PAPAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020DBFD (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020E0E1 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YGJPBG0PAPAG@Z @ 0x10211C52 (-SerializeLocalSuggestion@XMLSerializer@@YGJPBG0PAPAG@Z.c)
 */

void __thiscall lambda_2d4406fb6b065839b3af750f14e33e38_::operator()(int this)
{
  int QSFromSuggestionAtIndex; // eax
  int v3; // ecx
  int v4; // esi
  int v5; // eax
  LoggerHelpers *v6; // eax
  int v7; // eax
  LoggerHelpers *v8; // eax
  int v9; // eax
  LoggerHelpers *v10; // eax
  CJsonSerializer *v11; // ecx
  int v12; // ecx
  int CookieValue; // eax
  int v14; // eax
  char v15; // al
  const unsigned __int16 *v16; // [esp-10h] [ebp-88h]
  const unsigned __int16 *v17; // [esp-8h] [ebp-80h]
  struct IObjectArray *v18; // [esp+0h] [ebp-78h]
  struct IObjectArray *v19; // [esp+0h] [ebp-78h]
  unsigned __int16 **v20; // [esp+0h] [ebp-78h]
  unsigned int v21; // [esp+4h] [ebp-74h]
  unsigned int v22; // [esp+4h] [ebp-74h]
  unsigned __int16 **v23; // [esp+8h] [ebp-70h]
  unsigned __int16 **v24; // [esp+8h] [ebp-70h]
  unsigned __int16 v25[2]; // [esp+Ch] [ebp-6Ch] BYREF
  unsigned __int16 *v26; // [esp+10h] [ebp-68h] BYREF
  int v27; // [esp+14h] [ebp-64h]
  int v28; // [esp+18h] [ebp-60h]
  unsigned __int16 *v29; // [esp+1Ch] [ebp-5Ch] BYREF
  int v30; // [esp+20h] [ebp-58h]
  int v31; // [esp+24h] [ebp-54h]
  int v32; // [esp+28h] [ebp-50h] BYREF
  int v33; // [esp+2Ch] [ebp-4Ch]
  int v34; // [esp+30h] [ebp-48h]
  unsigned __int16 *v35; // [esp+34h] [ebp-44h] BYREF
  int v36; // [esp+38h] [ebp-40h]
  int v37; // [esp+3Ch] [ebp-3Ch]
  int v38; // [esp+40h] [ebp-38h] BYREF
  int v39; // [esp+44h] [ebp-34h]
  int v40; // [esp+48h] [ebp-30h]
  unsigned __int16 *v41; // [esp+4Ch] [ebp-2Ch] BYREF
  int v42; // [esp+50h] [ebp-28h]
  int v43; // [esp+54h] [ebp-24h]
  int v44; // [esp+58h] [ebp-20h] BYREF
  int v45; // [esp+5Ch] [ebp-1Ch]
  int v46; // [esp+60h] [ebp-18h]
  _BYTE v47[4]; // [esp+64h] [ebp-14h] BYREF
  unsigned __int16 *v48[3]; // [esp+68h] [ebp-10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogSuggestionEventBGEnter,
      this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v47);
  v41 = 0;
  v42 = 0;
  v43 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v41);
  v42 = -1;
  v43 = -1;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                              *(LoggerHelpers **)(this + 40),
                              (const unsigned __int16 *)&v41,
                              v18,
                              v21,
                              v23);
  LOBYTE(v4) = QSFromSuggestionAtIndex;
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v26 = 0;
    v27 = 0;
    v28 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
    v27 = -1;
    v28 = -1;
    v4 = LoggerHelpers::EncodeSuggestionsInSKFormat(
           *(LoggerHelpers **)(this + 40),
           (const unsigned __int16 *)&v26,
           v19,
           v22,
           v24);
    if ( v4 >= 0 )
    {
      v17 = *(const unsigned __int16 **)(this + 20);
      v5 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v17 + 12))(*(_DWORD *)(*(_DWORD *)v17 + 12));
      LOBYTE(v4) = v5;
      if ( v5 >= 0 )
      {
        v29 = 0;
        v30 = 0;
        v31 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
        v6 = *(LoggerHelpers **)this;
        v30 = -1;
        v31 = -1;
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
               (_DWORD *)(*((_DWORD *)v6 + 34) + 48),
               &v29);
        LOBYTE(v4) = v7;
        if ( v7 >= 0 )
        {
          v32 = 0;
          v33 = 0;
          v34 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v32);
          v8 = *(LoggerHelpers **)this;
          v33 = -1;
          v34 = -1;
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                 (_DWORD *)(*((_DWORD *)v8 + 34) + 36),
                 &v32);
          if ( v4 >= 0 )
          {
            memset(v48, 0, sizeof(v48));
            v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (int)v48,
                   (int)L"%s",
                   v32);
            LOBYTE(v4) = v9;
            if ( v9 >= 0 )
            {
              v35 = 0;
              v36 = 0;
              v37 = 0;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v35);
              v10 = *(LoggerHelpers **)this;
              v16 = *(const unsigned __int16 **)(this + 48);
              v36 = -1;
              v11 = (CJsonSerializer *)*((_DWORD *)v10 + 76);
              v37 = -1;
              v4 = CJsonSerializer::SerializeSuggestionClick(
                     v11,
                     v41,
                     *(const unsigned __int16 **)(this + 24),
                     *(_DWORD *)(this + 40),
                     *(unsigned int *)v25,
                     *(_DWORD *)(this + 44),
                     v26,
                     v29,
                     v48[0],
                     v16,
                     &v35);
              if ( v4 >= 0 )
              {
                v38 = 0;
                v39 = 0;
                v40 = 0;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v38);
                v39 = -1;
                v40 = -1;
                CookieValue = CConnectedSearchTransport::GetCookieValue(v12, L"MUID", &v38);
                LOBYTE(v4) = CookieValue;
                if ( CookieValue >= 0 )
                {
                  v44 = 0;
                  v45 = 0;
                  v46 = 0;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v44);
                  v45 = -1;
                  v46 = -1;
                  v14 = XMLSerializer::SerializeLocalSuggestion((XMLSerializer *)&v44, v17, v25, v20);
                  LOBYTE(v4) = v14;
                  if ( v14 >= 0 )
                  {
                    v15 = CConnectedSearchTransport::_HttpRequest(
                            *(_DWORD *)(*(_DWORD *)this + 136),
                            0,
                            L"POST",
                            0,
                            v44,
                            0,
                            0,
                            0);
                    LOBYTE(v4) = v15;
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0zzq_EventWriteTransfer(v44, &pszDefault, v15);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v44);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v38);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v35);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v48);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v32);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzqqz_EventWriteTransfer(
      v4,
      *(_DWORD *)(this + 24),
      *(_DWORD *)(this + 40),
      *(_DWORD *)(this + 44),
      v41);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogSuggestionEventBGExit,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v47);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v41);
}
