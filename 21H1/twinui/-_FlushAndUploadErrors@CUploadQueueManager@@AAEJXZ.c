/*
 * XREFs of ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020F072 (-EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@J.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec31350d4d357eeffe11aa7b783a939___::Run @ 0x1020F6B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aec31350d4d357eeffe11aa7b783a939___--Run.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10210690 (-_TimerWnfCallback@CUploadQueueManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0zzq_EventWriteTransfer@20 @ 0x101FFADF (_McTemplateU0zzq_EventWriteTransfer@20.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QAEJW4HttpEndpoint@1@PBGPAPAG@Z @ 0x102080A4 (-GetCookieValue@CConnectedSearchTransport@@QAEJW4HttpEndpoint@1@PBGPAPAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 *     ?SerializeErrorFlags@QueryStringSerializer@@YGJIPAPAG@Z @ 0x1020D6B6 (-SerializeErrorFlags@QueryStringSerializer@@YGJIPAPAG@Z.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020ED64 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1020F74F (-_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AAEXPAV?$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1020F9A3 (-_CleanErrorQueue@CUploadQueueManager@@AAEXPAV-$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@.c)
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AAEJPAV?$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1021027D (-_ReQueueAndRetry@CUploadQueueManager@@AAEJPAV-$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@.c)
 *     ?GetOuterXML@XMLSerializer@@YGJPBGW4XMLSkeletonType@1@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x10211A9D (-GetOuterXML@XMLSerializer@@YGJPBGW4XMLSkeletonType@1@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 */

int __thiscall CUploadQueueManager::_FlushAndUploadErrors(RTL_SRWLOCK *this)
{
  int CookieValue; // esi
  RTL_SRWLOCK *v3; // ebx
  int v4; // ecx
  unsigned int v5; // ebx
  int v6; // esi
  UINT32 StringLen; // eax
  int v8; // esi
  const unsigned __int16 *StringRawBuffer; // eax
  CConnectedSearchTransport *v10; // ecx
  const unsigned __int16 *v11; // eax
  int v12; // ecx
  HSTRING string; // [esp+10h] [ebp-44h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v15; // [esp+14h] [ebp-40h] BYREF
  int v16; // [esp+18h] [ebp-3Ch] BYREF
  unsigned int v17; // [esp+1Ch] [ebp-38h]
  UINT32 v18; // [esp+20h] [ebp-34h]
  signed int v19; // [esp+24h] [ebp-30h]
  int Ptr; // [esp+28h] [ebp-2Ch]
  const unsigned __int16 *v21; // [esp+2Ch] [ebp-28h] BYREF
  int v22; // [esp+30h] [ebp-24h]
  int v23; // [esp+34h] [ebp-20h]
  unsigned __int16 *v24; // [esp+38h] [ebp-1Ch] BYREF
  int v25; // [esp+3Ch] [ebp-18h]
  int v26; // [esp+40h] [ebp-14h]
  int v27[4]; // [esp+44h] [ebp-10h] BYREF

  CookieValue = 0;
  v3 = this + 6;
  AcquireSRWLockExclusive(this + 6);
  Ptr = (int)this[7].Ptr;
  v27[0] = Ptr;
  v27[2] = (int)this[9].Ptr;
  v17 = (unsigned int)this[8].Ptr;
  v27[1] = v17;
  v27[3] = (int)this[10].Ptr;
  this[7].Ptr = 0;
  this[9].Ptr = 0;
  this[8].Ptr = 0;
  this[10].Ptr = 0;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  if ( v17 )
  {
    v24 = 0;
    v25 = 0;
    v26 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
    v25 = -1;
    v26 = -1;
    CookieValue = CConnectedSearchTransport::GetCookieValue(v4, (const WCHAR *)L"MUID", &v24);
    if ( CookieValue < 0 )
      goto LABEL_30;
    v5 = 0;
    do
    {
      if ( v5 >= v17 )
        break;
      v19 = 0;
      v15 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
      CookieValue = XMLSerializer::GetOuterXML(v24, 0, &v15);
      if ( CookieValue >= 0 )
      {
        v16 = 0;
        CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                        &v15,
                        &v16);
        if ( CookieValue >= 0 )
        {
          string = 0;
          v6 = v16;
          WindowsDeleteString(0);
          string = 0;
          CookieValue = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v6 + 24))(
                          *(_DWORD *)(*(_DWORD *)v6 + 24),
                          v6,
                          &string);
          if ( CookieValue >= 0 )
          {
            StringLen = WindowsGetStringLen(string);
            v18 = StringLen;
            do
            {
              if ( v5 >= v17 || StringLen >= 0x186A0 )
                break;
              CookieValue = CUploadQueueManager::_AddErrorEventToXml(
                              (CUploadQueueManager *)this,
                              *(const struct ERROR_QUEUE_ENTRY **)(Ptr + 4 * v5),
                              v15);
              if ( CookieValue < 0
                || (v8 = v16,
                    v19 |= *(_DWORD *)(*(_DWORD *)(Ptr + 4 * v5) + 60),
                    WindowsDeleteString(string),
                    string = 0,
                    CookieValue = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v8 + 24))(
                                    *(_DWORD *)(*(_DWORD *)v8 + 24),
                                    v8,
                                    &string),
                    CookieValue < 0) )
              {
                StringLen = v18;
              }
              else
              {
                StringLen = WindowsGetStringLen(string);
                v18 = StringLen;
              }
              ++v5;
            }
            while ( CookieValue >= 0 );
            if ( CookieValue >= 0 )
            {
              v21 = 0;
              v22 = 0;
              v23 = 0;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
              v22 = -1;
              v23 = -1;
              CookieValue = QueryStringSerializer::SerializeErrorFlags(v19, &v21);
              if ( CookieValue >= 0 )
              {
                StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
                v10 = (CConnectedSearchTransport *)this[25].Ptr;
                v19 = (signed int)v21;
                CookieValue = CConnectedSearchTransport::_HttpRequest(v10, 0, L"POST", v21, StringRawBuffer, 1, 0, 0);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  if ( !v19 )
                    v19 = (signed int)&pszDefault;
                  v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
                  McTemplateU0zzq_EventWriteTransfer(
                    v12,
                    (const EVENT_DESCRIPTOR *)&ConnectedSearch_UploadPayload,
                    v11,
                    (const unsigned __int16 *)v19,
                    CookieValue);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
            }
          }
          WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    }
    while ( CookieValue >= 0 );
    if ( CookieValue < 0 )
LABEL_30:
      CUploadQueueManager::_ReQueueAndRetry((CUploadQueueManager *)this, (int)v27);
    else
      CUploadQueueManager::_CleanErrorQueue(v27);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v27);
  return CookieValue;
}
