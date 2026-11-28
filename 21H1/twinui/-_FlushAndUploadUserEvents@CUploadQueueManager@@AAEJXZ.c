/*
 * XREFs of ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F270 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F3B4 (-EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F529 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec31350d4d357eeffe11aa7b783a939___::Run @ 0x1020F6B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aec31350d4d357eeffe11aa7b783a939___--Run.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0zzq_EventWriteTransfer@20 @ 0x101FFADF (_McTemplateU0zzq_EventWriteTransfer@20.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QAEJW4HttpEndpoint@1@PBGPAPAG@Z @ 0x102080A4 (-GetCookieValue@CConnectedSearchTransport@@QAEJW4HttpEndpoint@1@PBGPAPAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020ED64 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x1020FFC4 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x102100FE (-_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 *     ?GetOuterXML@XMLSerializer@@YGJPBGW4XMLSkeletonType@1@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x10211A9D (-GetOuterXML@XMLSerializer@@YGJPBGW4XMLSkeletonType@1@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 */

int __thiscall CUploadQueueManager::_FlushAndUploadUserEvents(CConnectedSearchTransport **this)
{
  int v2; // ecx
  int CookieValue; // esi
  unsigned int v4; // esi
  const unsigned __int16 *StringRawBuffer; // eax
  const unsigned __int16 *v6; // eax
  int v7; // ecx
  unsigned __int16 *v9; // [esp+10h] [ebp-18h] BYREF
  int v10; // [esp+14h] [ebp-14h]
  int v11; // [esp+18h] [ebp-10h]
  unsigned int v12; // [esp+1Ch] [ebp-Ch] BYREF
  HSTRING string; // [esp+20h] [ebp-8h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v14; // [esp+24h] [ebp-4h] BYREF

  v9 = 0;
  v10 = 0;
  v11 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  v10 = -1;
  v11 = -1;
  CookieValue = CConnectedSearchTransport::GetCookieValue(v2, (const WCHAR *)L"MUID", &v9);
  if ( CookieValue >= 0 )
  {
    v14 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
    CookieValue = XMLSerializer::GetOuterXML(v9, 0, &v14);
    if ( CookieValue >= 0 )
    {
      CookieValue = CUploadQueueManager::_FlushLayoutQueueToXml(
                      (CUploadQueueManager *)this,
                      v14,
                      (unsigned int *)&string);
      if ( CookieValue >= 0 )
      {
        CookieValue = CUploadQueueManager::_FlushDefaultXLSQueueToXml((CUploadQueueManager *)this, v14, &v12);
        if ( CookieValue >= 0 )
        {
          if ( (HSTRING)((char *)string + v12) )
          {
            v12 = 0;
            CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                            &v14,
                            (int *)&v12);
            if ( CookieValue >= 0 )
            {
              v4 = v12;
              WindowsDeleteString(0);
              string = 0;
              CookieValue = (*(int (__thiscall **)(_DWORD, unsigned int, HSTRING *))(*(_DWORD *)v4 + 24))(
                              *(_DWORD *)(*(_DWORD *)v4 + 24),
                              v4,
                              &string);
              if ( CookieValue >= 0 )
              {
                StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
                CookieValue = CConnectedSearchTransport::_HttpRequest(this[25], 0, L"POST", 0, StringRawBuffer, 0, 0, 0);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  v6 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
                  McTemplateU0zzq_EventWriteTransfer(
                    v7,
                    (const EVENT_DESCRIPTOR *)&ConnectedSearch_UploadPayload,
                    v6,
                    (const unsigned __int16 *)&pszDefault,
                    CookieValue);
                }
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  return CookieValue;
}
