/*
 * XREFs of ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C5DA8
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C4D74 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::Run @ 0x1801C5600 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___--Run.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801C6B30 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E4EC (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801B11AC (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x1801BC074 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801BD1C4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z @ 0x1801C25EC (-SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C48FC (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801C5760 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801C5AEC (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801C6604 (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801C8710 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadErrors(char *CallbackContext)
{
  HSTRING v1; // rbx
  int CookieValue; // edi
  unsigned __int64 v4; // r12
  DWORD v5; // edx
  INTERNET_COOKIE2 *v6; // rcx
  unsigned int v7; // r14d
  __int64 v8; // rcx
  unsigned int v9; // r13d
  __int64 v10; // rbx
  UINT32 StringLen; // r15d
  __int64 v12; // rbx
  unsigned __int16 **v13; // r8
  const wchar_t *StringRawBuffer; // rax
  __int64 v15; // r15
  const wchar_t *v16; // rbx
  const wchar_t *v17; // rax
  __int64 v18; // rcx
  unsigned int v20[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v21; // [rsp+48h] [rbp-31h]
  __int64 v22; // [rsp+50h] [rbp-29h]
  void *v23; // [rsp+58h] [rbp-21h] BYREF
  __int64 v24; // [rsp+60h] [rbp-19h]
  __int64 v25; // [rsp+68h] [rbp-11h]
  _QWORD v26[12]; // [rsp+70h] [rbp-9h] BYREF
  HSTRING string; // [rsp+E0h] [rbp+67h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v28; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v29; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v30; // [rsp+F8h] [rbp+7Fh]

  v1 = (HSTRING)(CallbackContext + 40);
  CookieValue = 0;
  AcquireSRWLockExclusive((PSRWLOCK)CallbackContext + 5);
  v4 = *((_QWORD *)CallbackContext + 7);
  v30 = *((_QWORD *)CallbackContext + 6);
  v26[0] = v30;
  v26[2] = *((_QWORD *)CallbackContext + 8);
  v26[3] = *((_QWORD *)CallbackContext + 9);
  string = v1;
  v26[1] = v4;
  *((_QWORD *)CallbackContext + 6) = 0LL;
  *((_QWORD *)CallbackContext + 8) = 0LL;
  *((_QWORD *)CallbackContext + 7) = 0LL;
  *((_QWORD *)CallbackContext + 9) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&string);
  if ( v4 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    CookieValue = CConnectedSearchTransport::GetCookieValue(v6, v5, (const WCHAR *)L"MUID", &v23);
    if ( CookieValue < 0 )
      goto LABEL_27;
    v7 = 0;
    do
    {
      v8 = v7;
      if ( v7 >= v4 )
        break;
      v28 = 0LL;
      v9 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      CookieValue = XMLSerializer::GetOuterXML(v23, 0LL, &v28);
      if ( CookieValue >= 0 )
      {
        v29 = 0LL;
        CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                        &v28,
                        &v29);
        if ( CookieValue >= 0 )
        {
          v10 = v29;
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          CookieValue = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 48LL))(v10, &string);
          if ( CookieValue >= 0 )
          {
            StringLen = WindowsGetStringLen(string);
            do
            {
              if ( v7 >= v4 || StringLen >= 0x186A0 )
                break;
              CookieValue = CUploadQueueManager::_AddErrorEventToXml(
                              (CUploadQueueManager *)CallbackContext,
                              *(const struct ERROR_QUEUE_ENTRY **)(v30 + 8LL * v7),
                              v28);
              if ( CookieValue >= 0 )
              {
                v12 = v29;
                v9 |= *(_DWORD *)(*(_QWORD *)(v30 + 8LL * v7) + 108LL);
                WindowsDeleteString(string);
                string = 0LL;
                CookieValue = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 48LL))(v12, &string);
                if ( CookieValue >= 0 )
                  StringLen = WindowsGetStringLen(string);
              }
              ++v7;
            }
            while ( CookieValue >= 0 );
            if ( CookieValue >= 0 )
            {
              *(_QWORD *)v20 = 0LL;
              v21 = 0LL;
              v22 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
              v21 = -1LL;
              v22 = -1LL;
              CookieValue = QueryStringSerializer::SerializeErrorFlags((QueryStringSerializer *)v9, v20, v13);
              if ( CookieValue >= 0 )
              {
                StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                v15 = *(_QWORD *)v20;
                CookieValue = CConnectedSearchTransport::_HttpRequest(
                                *((CConnectedSearchTransport **)CallbackContext + 23),
                                0,
                                L"POST",
                                *(__int64 *)v20,
                                StringRawBuffer,
                                1,
                                0LL,
                                0LL);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  v16 = (const wchar_t *)&word_1804A34A3[1];
                  if ( v15 )
                    v16 = (const wchar_t *)v15;
                  v17 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                  McTemplateU0zzq_EventWriteTransfer(v18, &ConnectedSearch_UploadPayload, v17, v16, CookieValue);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
            }
          }
          WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    }
    while ( CookieValue >= 0 );
    if ( CookieValue < 0 )
LABEL_27:
      CUploadQueueManager::_ReQueueAndRetry(CallbackContext);
    else
      CUploadQueueManager::_CleanErrorQueue(v8, v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v26);
  return (unsigned int)CookieValue;
}
