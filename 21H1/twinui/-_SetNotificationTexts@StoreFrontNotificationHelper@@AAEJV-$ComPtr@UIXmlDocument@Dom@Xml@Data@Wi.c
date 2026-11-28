/*
 * XREFs of ?_SetNotificationTexts@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PAUHSTRING__@@1@Z @ 0x103AAC20
 * Callers:
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PAUNotificationData@@@Z @ 0x103AA7CE (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIToastNotificationManag.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_XmlCreateTextNode@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@34@PAUHSTRING__@@@Z @ 0x103AAE51 (-_XmlCreateTextNode@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@.c)
 */

int __stdcall StoreFrontNotificationHelper::_SetNotificationTexts(int a1, int a2, int a3)
{
  int v3; // ebx
  int TextNode; // edi
  int v5; // edi
  unsigned int v6; // eax
  int v7; // edi
  int v8; // ebx
  int v9; // edi
  int v11; // [esp-Ch] [ebp-48h]
  int v12; // [esp-Ch] [ebp-48h]
  int v13; // [esp-8h] [ebp-44h] BYREF
  int v14; // [esp-4h] [ebp-40h]
  int v15; // [esp+Ch] [ebp-30h]
  unsigned int v16; // [esp+10h] [ebp-2Ch] BYREF
  int v17; // [esp+14h] [ebp-28h] BYREF
  int v18; // [esp+18h] [ebp-24h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-20h] BYREF
  int v20; // [esp+30h] [ebp-Ch]

  v3 = a2;
  v15 = a3;
  if ( a2 )
  {
    v5 = a1;
    v16 = 0;
    v17 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    v20 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    TextNode = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v5 + 64))(
                 *(_DWORD *)(*(_DWORD *)v5 + 64),
                 v5,
                 v20,
                 &v17);
    if ( TextNode < 0 )
      goto LABEL_20;
    TextNode = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v17 + 24))(
                 *(_DWORD *)(*(_DWORD *)v17 + 24),
                 v17,
                 &v16);
    if ( TextNode < 0 )
      goto LABEL_20;
    v6 = v16;
    if ( v16 )
    {
      v18 = 0;
      v7 = v17;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      TextNode = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v7 + 28))(
                   *(_DWORD *)(*(_DWORD *)v7 + 28),
                   v7,
                   0,
                   &v18);
      if ( TextNode >= 0 )
      {
        v14 = v3;
        v13 = a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
        v11 = v18;
        if ( v18 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v18 + 4))(*(_DWORD *)(*(_DWORD *)v18 + 4), v18);
        TextNode = StoreFrontNotificationHelper::_XmlCreateTextNode(v11, v13, v14);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      v6 = v16;
    }
    if ( TextNode < 0 )
      goto LABEL_20;
    if ( v6 > 1 )
    {
      v8 = v15;
      if ( v15 )
      {
        v18 = 0;
        v9 = v17;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
        TextNode = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v9 + 28))(
                     *(_DWORD *)(*(_DWORD *)v9 + 28),
                     v9,
                     1,
                     &v18);
        if ( TextNode >= 0 )
        {
          v14 = v8;
          v13 = a1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
          v12 = v18;
          if ( v18 )
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v18 + 4))(*(_DWORD *)(*(_DWORD *)v18 + 4), v18);
          StoreFrontNotificationHelper::_XmlCreateTextNode(v12, v13, v14);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      }
    }
    if ( TextNode < 0 )
LABEL_20:
      StoreFrontHelperTelemetry::TraceLoggingInfo("_SetNotificationTexts failed! with 0x%x", TextNode);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  }
  else
  {
    TextNode = -2147024809;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a1);
  return TextNode;
}
