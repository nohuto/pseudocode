/*
 * XREFs of _lambda_3040eb3b8ee709fea61b0137e37f48ff_::operator() @ 0x1801A42BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3040eb3b8ee709fea61b0137e37f48ff___::Run @ 0x1801AD900 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3040eb3b8ee709fea61b0137e37f48ff___--Run.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031AA8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180136498 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     McTemplateU0qzqqz_EventWriteTransfer @ 0x1801B069C (McTemplateU0qzqqz_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801B11AC (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x1801BC074 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801BD1C4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x1801C0428 (-SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C2CF0 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C34F0 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1801C8904 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall lambda_3040eb3b8ee709fea61b0137e37f48ff_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  struct IObjectArray *v4; // r8
  const unsigned __int16 *v5; // rdx
  LoggerHelpers *v6; // rcx
  int QSFromSuggestionAtIndex; // eax
  int v8; // ecx
  __int64 v9; // r8
  unsigned __int16 *v10; // r14
  int CookieValue; // ebx
  struct IObjectArray *v12; // r8
  const unsigned __int16 *v13; // rdx
  LoggerHelpers *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // r9d
  const unsigned __int16 *v18; // r8
  CJsonSerializer *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 **v22; // r9
  int v23; // esi
  int v24; // eax
  int v25; // ecx
  unsigned __int16 **v26; // [rsp+28h] [rbp-E0h]
  unsigned __int16 **v27; // [rsp+28h] [rbp-E0h]
  unsigned int v28; // [rsp+30h] [rbp-D8h]
  unsigned int v29[2]; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v30; // [rsp+50h] [rbp-B8h]
  unsigned int v31[2]; // [rsp+68h] [rbp-A0h] BYREF
  XMLSerializer *v32; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h]
  __int64 v34; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v35; // [rsp+88h] [rbp-80h] BYREF
  __int64 v36; // [rsp+90h] [rbp-78h]
  __int64 v37; // [rsp+98h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v41; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-48h]
  __int64 v43; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v44; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v45; // [rsp+D8h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-28h]
  unsigned __int16 *v47; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v48; // [rsp+F0h] [rbp-18h]
  __int64 v49; // [rsp+F8h] [rbp-10h]
  unsigned __int16 *v50[3]; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int16 *v51; // [rsp+118h] [rbp+10h] BYREF
  __int64 v52; // [rsp+120h] [rbp+18h]
  __int64 v53; // [rsp+128h] [rbp+20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v51);
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
  v4 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
  v5 = (const unsigned __int16 *)a1[5];
  v6 = (LoggerHelpers *)a1[1];
  v48 = -1LL;
  v49 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(v6, v5, v4, (unsigned int)&v47, v26);
  v10 = v47;
  CookieValue = QSFromSuggestionAtIndex;
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
    v12 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
    v13 = (const unsigned __int16 *)a1[5];
    v14 = (LoggerHelpers *)a1[1];
    v45 = -1LL;
    v46 = -1LL;
    CookieValue = LoggerHelpers::EncodeSuggestionsInSKFormat(v14, v13, v12, (unsigned int)&v44, v27);
    if ( CookieValue >= 0 )
    {
      CookieValue = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1[5] + 24LL))(a1[5], v31);
      if ( CookieValue >= 0 )
      {
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
        v15 = *a1;
        v42 = -1LL;
        v43 = -1LL;
        CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        (_QWORD *)(*(_QWORD *)(v15 + 264) + 88LL),
                        &v41);
        if ( CookieValue >= 0 )
        {
          v38 = 0LL;
          v39 = 0LL;
          v40 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
          v16 = *a1;
          v39 = -1LL;
          v40 = -1LL;
          CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                          (_QWORD *)(*(_QWORD *)(v16 + 264) + 64LL),
                          &v38);
          if ( CookieValue >= 0 )
          {
            memset(v50, 0, sizeof(v50));
            CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            (__int64)v50,
                            (__int64)L"%s",
                            v38);
            if ( CookieValue >= 0 )
            {
              v35 = 0LL;
              v36 = 0LL;
              v37 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
              v17 = *((_DWORD *)a1 + 20);
              v18 = (const unsigned __int16 *)a1[6];
              v19 = *(CJsonSerializer **)(*a1 + 504);
              v30 = (unsigned __int16 *)a1[11];
              v28 = *((_DWORD *)a1 + 21);
              v36 = -1LL;
              v37 = -1LL;
              CookieValue = CJsonSerializer::SerializeSuggestionClick(
                              v19,
                              v10,
                              v18,
                              v17,
                              v31[0],
                              v28,
                              v44,
                              v41,
                              v50[0],
                              v30,
                              &v35);
              if ( CookieValue >= 0 )
              {
                v32 = 0LL;
                v33 = 0LL;
                v34 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
                v33 = -1LL;
                v34 = -1LL;
                CookieValue = CConnectedSearchTransport::GetCookieValue(v21, v20, L"MUID", &v32);
                if ( CookieValue >= 0 )
                {
                  v51 = 0LL;
                  v52 = 0LL;
                  v53 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
                  v52 = -1LL;
                  v53 = -1LL;
                  CookieValue = XMLSerializer::SerializeLocalSuggestion(v32, v35, (const unsigned __int16 *)&v51, v22);
                  if ( CookieValue >= 0 )
                  {
                    v29[0] = 0;
                    v23 = (int)v51;
                    v24 = CConnectedSearchTransport::_HttpRequest(
                            *(_QWORD *)(*a1 + 264),
                            0LL,
                            L"POST",
                            0LL,
                            v51,
                            *(_QWORD *)v29,
                            0LL,
                            0LL);
                    CookieValue = v24;
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0zzq_EventWriteTransfer(
                        v25,
                        (unsigned int)&ConnectedSearch_UploadPayload,
                        v23,
                        (unsigned int)&word_1804A34A3[1],
                        v24);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v50);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzqqz_EventWriteTransfer(
      v8,
      (unsigned int)&ConnectedSearch_LogSuggestionEventProcessingComplete,
      CookieValue,
      a1[6],
      *((_DWORD *)a1 + 20),
      *((_DWORD *)a1 + 21),
      (__int64)v10);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventBGExit,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v51);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
}
