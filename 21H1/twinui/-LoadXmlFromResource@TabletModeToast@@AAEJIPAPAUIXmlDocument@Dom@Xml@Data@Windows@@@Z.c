/*
 * XREFs of ?LoadXmlFromResource@TabletModeToast@@AAEJIPAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103B62FA
 * Callers:
 *     ?CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103B604C (-CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x101BDA79 (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIXmlDocument@Dom@Xml@Data@1@@Z @ 0x10211764 (--$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102117D0 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 */

int __thiscall TabletModeToast::LoadXmlFromResource(
        TabletModeToast *this,
        unsigned int a2,
        struct Windows::Data::Xml::Dom::IXmlDocument **a3)
{
  HSTRING v3; // esi
  void *v4; // eax
  HINSTANCE v5; // ecx
  int v6; // esi
  int v7; // edx
  int v8; // esi
  const unsigned __int16 **v10; // [esp+0h] [ebp-60h]
  unsigned int v11; // [esp+0h] [ebp-60h]
  unsigned __int16 *v12; // [esp+4h] [ebp-5Ch]
  const char *v13; // [esp+4h] [ebp-5Ch]
  int v14; // [esp+8h] [ebp-58h]
  PCWSTR sourceString[3]; // [esp+10h] [ebp-50h] BYREF
  unsigned int v16; // [esp+1Ch] [ebp-44h] BYREF
  int v17; // [esp+20h] [ebp-40h] BYREF
  unsigned __int16 v18; // [esp+24h] [ebp-3Ch] BYREF
  _DWORD **v19; // [esp+28h] [ebp-38h] BYREF
  HSTRING string; // [esp+2Ch] [ebp-34h] BYREF
  HSTRING v21; // [esp+44h] [ebp-1Ch] BYREF
  int retaddr; // [esp+64h] [ebp+4h]

  v19 = 0;
  *a3 = 0;
  Windows::Internal::StringReference::StringReference(&v21, L"Windows.Data.Xml.Dom.XmlDocument");
  v3 = v21;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  v4 = (void *)Windows::Foundation::ActivateInstance<Windows::Data::Xml::Dom::IXmlDocument>(&v19, (int)v3, 0);
  v6 = (int)v4;
  if ( (int)v4 >= 0 )
  {
    memset(sourceString, 0, sizeof(sourceString));
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            0x300Eu,
            (HMODULE)&_ImageBase,
            v5,
            (const WCHAR **)&v16,
            &v18,
            v10,
            v12)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 sourceString,
                 (unsigned __int16 *)v16,
                 v18),
          v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        303,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (void *)v6,
        v11,
        v13,
        v14);
      goto LABEL_14;
    }
    v17 = 0;
    v6 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &v19,
           &v17);
    if ( v6 >= 0 )
    {
      v8 = v17;
      Windows::Internal::StringReference::_ConstructorHelper(&string, sourceString[0]);
      v6 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v8 + 24))(
             *(_DWORD *)(*(_DWORD *)v8 + 24),
             v8,
             string);
      if ( v6 >= 0 )
      {
        v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct Windows::Data::Xml::Dom::IXmlDocument **))**v19)(
               **v19,
               v19,
               &_GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494,
               a3);
        if ( v6 >= 0 )
        {
LABEL_12:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
LABEL_14:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)sourceString);
          goto LABEL_15;
        }
        v7 = 307;
      }
      else
      {
        v7 = 306;
      }
    }
    else
    {
      v7 = 305;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (void *)v6,
      v11,
      v13,
      v14);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    301,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    v4,
    (unsigned int)v10,
    (const char *)v12,
    v14);
LABEL_15:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  return v6;
}
