/*
 * XREFs of ?SerializeLocalSuggestion@XMLSerializer@@YGJPBG0PAPAG@Z @ 0x10211C52
 * Callers:
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::operator() @ 0x101F570D (_lambda_2d4406fb6b065839b3af750f14e33e38_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetOuterXML@XMLSerializer@@YGJPBGW4XMLSkeletonType@1@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x10211A9D (-GetOuterXML@XMLSerializer@@YGJPBGW4XMLSkeletonType@1@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?StringifyDocument@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAPAG@Z @ 0x10211D68 (-StringifyDocument@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAPAG@Z.c)
 *     ?_CreateAndAddElementWithText@@YGJPBG0PAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x10211EDB (-_CreateAndAddElementWithText@@YGJPBG0PAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@W4E.c)
 */

int __userpurge XMLSerializer::SerializeLocalSuggestion@<eax>(
        const unsigned __int16 *a1@<edx>,
        const WCHAR *a2@<ecx>,
        XMLSerializer *this,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  int OuterXML; // esi
  int v8; // edi
  int v9; // eax
  int v10; // edi
  const unsigned __int16 *v12; // [esp+Ch] [ebp-38h]
  XMLSerializer *v13; // [esp+Ch] [ebp-38h]
  unsigned __int16 **v14; // [esp+10h] [ebp-34h]
  struct Windows::Data::Xml::Dom::IXmlDocument *v15; // [esp+10h] [ebp-34h]
  unsigned __int16 **v16; // [esp+14h] [ebp-30h]
  int StackCookie; // [esp+18h] [ebp-2Ch] BYREF
  int StackCookie_4; // [esp+1Ch] [ebp-28h] BYREF
  int v19; // [esp+20h] [ebp-24h] BYREF
  const unsigned __int16 *v20; // [esp+24h] [ebp-20h]
  HSTRING_HEADER v21; // [esp+28h] [ebp-1Ch] BYREF

  v20 = a1;
  *(_DWORD *)this = 0;
  StackCookie = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie);
  OuterXML = XMLSerializer::GetOuterXML(a2, 1, &StackCookie);
  if ( OuterXML >= 0 )
  {
    v19 = 0;
    v8 = StackCookie;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (PCWSTR *)off_10024BDC, v20, v12, v14);
    OuterXML = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v8 + 64))(
                 *(_DWORD *)(*(_DWORD *)v8 + 64),
                 v8,
                 *(_DWORD *)(v9 + 20),
                 &v19);
    if ( OuterXML >= 0 )
    {
      StackCookie_4 = 0;
      v10 = v19;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
      OuterXML = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v10 + 28))(
                   *(_DWORD *)(*(_DWORD *)v10 + 28),
                   v10,
                   0,
                   &StackCookie_4);
      if ( OuterXML >= 0 )
      {
        OuterXML = _CreateAndAddElementWithText(L"D", v20, StackCookie, StackCookie_4, 1);
        if ( OuterXML >= 0 )
          OuterXML = XMLSerializer::StringifyDocument(v13, v15, v16);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie);
  return OuterXML;
}
