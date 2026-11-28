/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUHSTRING__@@0PAW4SystemToastPromptResult@@@Z @ 0x102FCFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x101BDA79 (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIXmlDocument@Dom@Xml@Data@1@@Z @ 0x10211764 (--$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102117D0 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW4SystemToastPromptResult@@@Z @ 0x102FD0E0 (-ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW.c)
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AAEJPAUHSTRING__@@PAPAU2@@Z @ 0x102FD5C9 (-_SanitizeStringForXml@CSystemToastPrompt@@AAEJPAUHSTRING__@@PAPAU2@@Z.c)
 */

int __stdcall CSystemToastPrompt::ShowToastPrompt(
        CSystemToastPrompt *this,
        HSTRING a2,
        HSTRING a3,
        enum SystemToastPromptResult *a4)
{
  HSTRING v4; // esi
  int v5; // esi
  CSystemToastPrompt *v6; // ecx
  struct Windows::Data::Xml::Dom::IXmlDocument *v8; // [esp+10h] [ebp-30h] BYREF
  HSTRING string; // [esp+14h] [ebp-2Ch] BYREF
  int v10; // [esp+18h] [ebp-28h] BYREF
  HSTRING v11; // [esp+1Ch] [ebp-24h]
  enum SystemToastPromptResult *v12; // [esp+20h] [ebp-20h]
  HSTRING v13; // [esp+24h] [ebp-1Ch] BYREF

  v8 = 0;
  v11 = a2;
  v12 = a4;
  Windows::Internal::StringReference::StringReference(&v13, L"Windows.Data.Xml.Dom.XmlDocument");
  v4 = v13;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  v5 = Windows::Foundation::ActivateInstance<Windows::Data::Xml::Dom::IXmlDocument>(&v8, (int)v4, (int)a3);
  if ( v5 >= 0 )
  {
    v10 = 0;
    v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &v8,
           &v10);
    if ( v5 >= 0 )
    {
      string = 0;
      v5 = CSystemToastPrompt::_SanitizeStringForXml(v6, v11, &string);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v10 + 24))(
               *(_DWORD *)(*(_DWORD *)v10 + 24),
               v10,
               string);
        if ( v5 >= 0 )
          v5 = CSystemToastPrompt::ShowToastPrompt(this, v8, a3, v12);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v5;
}
