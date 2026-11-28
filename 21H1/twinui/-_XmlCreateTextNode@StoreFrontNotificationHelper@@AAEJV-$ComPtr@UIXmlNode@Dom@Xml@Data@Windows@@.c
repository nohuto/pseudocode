/*
 * XREFs of ?_XmlCreateTextNode@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@34@PAUHSTRING__@@@Z @ 0x103AAE51
 * Callers:
 *     ?_SetNotificationTexts@StoreFrontNotificationHelper@@AAEJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PAUHSTRING__@@1@Z @ 0x103AAC20 (-_SetNotificationTexts@StoreFrontNotificationHelper@@AAEJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@Wi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10211800 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 */

int __stdcall StoreFrontNotificationHelper::_XmlCreateTextNode(int a1, int a2, int a3)
{
  int v3; // edi
  int v4; // esi
  int v5; // edi
  int v7; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  v9 = 0;
  v3 = a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  v4 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v3 + 44))(
         *(_DWORD *)(*(_DWORD *)v3 + 44),
         v3,
         a3,
         &v9);
  if ( v4 < 0 )
    goto LABEL_5;
  v7 = 0;
  v4 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(&v9, &v7);
  if ( v4 >= 0 )
  {
    v8 = 0;
    v5 = a1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    v4 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v5 + 88))(
           *(_DWORD *)(*(_DWORD *)v5 + 88),
           v5,
           v7,
           &v8);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  if ( v4 < 0 )
LABEL_5:
    StoreFrontHelperTelemetry::TraceLoggingInfo("_XmlCreateTextNode failed! with 0x%x", v4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a2);
  return v4;
}
