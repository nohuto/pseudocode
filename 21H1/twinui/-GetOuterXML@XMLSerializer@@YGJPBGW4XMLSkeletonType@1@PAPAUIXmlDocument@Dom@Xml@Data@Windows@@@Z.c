/*
 * XREFs of ?GetOuterXML@XMLSerializer@@YGJPBGW4XMLSkeletonType@1@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x10211A9D
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YGJPBG0PAPAG@Z @ 0x10211C52 (-SerializeLocalSuggestion@XMLSerializer@@YGJPBG0PAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIXmlDocument@Dom@Xml@Data@1@@Z @ 0x10211764 (--$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102117D0 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_SetTextOnNode@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PAUIXmlText@2345@@Z @ 0x10212098 (-_SetTextOnNode@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PAUIXmlText@2345@@Z.c)
 */

int __fastcall XMLSerializer::GetOuterXML(const WCHAR *a1, int a2, _DWORD *a3)
{
  int v4; // esi
  int v5; // esi
  wchar_t **v6; // eax
  const unsigned __int16 *v7; // esi
  int v8; // eax
  _DWORD **v9; // edi
  int v10; // eax
  _DWORD **v11; // edi
  int v12; // eax
  PCWSTR v13; // edi
  const unsigned __int16 *v15; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-44h]
  struct Windows::Data::Xml::Dom::IXmlNode *v18; // [esp+0h] [ebp-44h]
  unsigned __int16 **v19; // [esp+4h] [ebp-40h]
  unsigned __int16 **v20; // [esp+4h] [ebp-40h]
  unsigned __int16 **v21; // [esp+4h] [ebp-40h]
  struct Windows::Data::Xml::Dom::IXmlText *v22; // [esp+4h] [ebp-40h]
  int v23; // [esp+10h] [ebp-34h] BYREF
  int v24; // [esp+14h] [ebp-30h] BYREF
  const unsigned __int16 *v25; // [esp+18h] [ebp-2Ch] BYREF
  PCWSTR v26; // [esp+1Ch] [ebp-28h] BYREF
  _DWORD **v27; // [esp+20h] [ebp-24h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+24h] [ebp-20h] BYREF
  int v29; // [esp+38h] [ebp-Ch]

  v26 = a1;
  *a3 = 0;
  v27 = 0;
  v29 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Xml.Dom.XmlDocument",
    0x21u,
    0x20u);
  v4 = v29;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
  v5 = Windows::Foundation::ActivateInstance<Windows::Data::Xml::Dom::IXmlDocument>(&v27, v4, (int)a3);
  if ( v5 >= 0 )
  {
    v25 = 0;
    v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &v27,
           (int *)&v25);
    if ( v5 >= 0 )
    {
      v6 = off_10024BE4;
      if ( a2 != 1 )
        v6 = &off_10024BF0;
      v7 = v25;
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR *)v6, v25, v15, v19);
      v5 = (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, _DWORD))(*(_DWORD *)v7 + 24))(
             *(_DWORD *)(*(_DWORD *)v7 + 24),
             v7,
             *(_DWORD *)(v8 + 20));
      if ( v5 >= 0 )
      {
        v23 = 0;
        v9 = v27;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v26, v25, v16, v20);
        v5 = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, int *))(*v9)[11])(
               (*v9)[11],
               v9,
               *(_DWORD *)(v10 + 20),
               &v23);
        if ( v5 >= 0 )
        {
          v26 = 0;
          v11 = v27;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (PCWSTR *)off_10024BE0,
                  v25,
                  v17,
                  v21);
          v5 = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, PCWSTR *))(*v11)[16])(
                 (*v11)[16],
                 v11,
                 *(_DWORD *)(v12 + 20),
                 &v26);
          if ( v5 >= 0 )
          {
            v24 = 0;
            v13 = v26;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
            v5 = (*(int (__thiscall **)(_DWORD, PCWSTR, _DWORD, int *))(*(_DWORD *)v13 + 28))(
                   *(_DWORD *)(*(_DWORD *)v13 + 28),
                   v13,
                   0,
                   &v24);
            if ( v5 >= 0 )
            {
              v5 = _SetTextOnNode(v18, v22);
              if ( v5 >= 0 )
                v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v27)(
                       **v27,
                       v27,
                       &_GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494,
                       a3);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
  return v5;
}
