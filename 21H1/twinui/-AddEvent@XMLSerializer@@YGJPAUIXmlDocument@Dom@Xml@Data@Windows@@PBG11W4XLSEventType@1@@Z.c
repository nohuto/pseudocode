/*
 * XREFs of ?AddEvent@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4XLSEventType@1@@Z @ 0x10211830
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1020F74F (-_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x1020FFC4 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x102100FE (-_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10211800 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 *     ?_CreateAndAddElementWithText@@YGJPBG0PAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x10211EDB (-_CreateAndAddElementWithText@@YGJPBG0PAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@W4E.c)
 */

int __fastcall XMLSerializer::AddEvent(int a1, const unsigned __int16 *a2, int a3, int a4, int a5)
{
  int v6; // eax
  int v7; // esi
  int v8; // eax
  int v9; // edi
  const wchar_t *v10; // ecx
  int v11; // eax
  int v12; // edi
  int v13; // edi
  const unsigned __int16 *v15; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-44h]
  unsigned __int16 **v17; // [esp+4h] [ebp-40h]
  unsigned __int16 **v18; // [esp+4h] [ebp-40h]
  int v19; // [esp+10h] [ebp-34h] BYREF
  int v20; // [esp+14h] [ebp-30h] BYREF
  int v21; // [esp+18h] [ebp-2Ch] BYREF
  int v22; // [esp+1Ch] [ebp-28h] BYREF
  const unsigned __int16 *v23; // [esp+20h] [ebp-24h] BYREF
  HSTRING_HEADER v24; // [esp+24h] [ebp-20h] BYREF

  v19 = 0;
  v23 = a2;
  v22 = a3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (PCWSTR *)off_10024BE8, v23, v15, v17);
  v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)a1 + 36))(
         *(_DWORD *)(*(_DWORD *)a1 + 36),
         a1,
         *(_DWORD *)(v6 + 20),
         &v19);
  if ( v7 >= 0 )
  {
    v20 = 0;
    v7 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(&v19, &v20);
    if ( v7 >= 0 )
    {
      v7 = _CreateAndAddElementWithText(L"IG", v23, a1, v20, 0);
      if ( v7 >= 0 )
      {
        v7 = _CreateAndAddElementWithText(L"TS", v22, a1, v20, 0);
        if ( v7 >= 0 )
        {
          v7 = _CreateAndAddElementWithText(L"T", L"Event.ClientInst", a1, v20, 0);
          if ( v7 >= 0 )
          {
            if ( a5 == 1 )
            {
              v22 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
              v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                     &v24,
                     (PCWSTR *)off_10024BD8,
                     v23,
                     v16,
                     v18);
              v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)a1 + 36))(
                     *(_DWORD *)(*(_DWORD *)a1 + 36),
                     a1,
                     *(_DWORD *)(v8 + 20),
                     &v22);
              if ( v7 >= 0 )
              {
                v21 = 0;
                v7 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                       &v22,
                       &v21);
                if ( v7 >= 0 )
                {
                  v7 = _CreateAndAddElementWithText(L"L", a4, a1, v21, 1);
                  if ( v7 >= 0 )
                  {
                    v23 = 0;
                    v9 = v20;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
                    v7 = (*(int (__thiscall **)(_DWORD, int, int, const unsigned __int16 **))(*(_DWORD *)v9 + 88))(
                           *(_DWORD *)(*(_DWORD *)v9 + 88),
                           v9,
                           v21,
                           &v23);
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
                  }
                }
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
            }
            else
            {
              v10 = L"DS";
              if ( a5 != 2 )
                v10 = L"D";
              v7 = _CreateAndAddElementWithText(v10, a4, a1, v20, 1);
            }
            if ( v7 >= 0 )
            {
              v21 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
              v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &v24,
                      (PCWSTR *)off_10024BEC,
                      v23,
                      v16,
                      v18);
              v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)a1 + 64))(
                     *(_DWORD *)(*(_DWORD *)a1 + 64),
                     a1,
                     *(_DWORD *)(v11 + 20),
                     &v21);
              if ( v7 >= 0 )
              {
                v12 = v21;
                v22 = 0;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
                v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v12 + 28))(
                       *(_DWORD *)(*(_DWORD *)v12 + 28),
                       v12,
                       0,
                       &v22);
                if ( v7 >= 0 )
                {
                  v13 = v22;
                  v23 = 0;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
                  v7 = (*(int (__thiscall **)(_DWORD, int, int, const unsigned __int16 **))(*(_DWORD *)v13 + 88))(
                         *(_DWORD *)(*(_DWORD *)v13 + 88),
                         v13,
                         v20,
                         &v23);
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
                }
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return v7;
}
