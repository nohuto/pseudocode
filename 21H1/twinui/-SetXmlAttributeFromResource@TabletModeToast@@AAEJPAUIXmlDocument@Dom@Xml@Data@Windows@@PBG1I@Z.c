/*
 * XREFs of ?SetXmlAttributeFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1I@Z @ 0x103B65E9
 * Callers:
 *     ?CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103B604C (-CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?SetXmlAttribute@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11@Z @ 0x103B64A8 (-SetXmlAttribute@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11@Z.c)
 */

int __thiscall TabletModeToast::SetXmlAttributeFromResource(
        HINSTANCE this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int v5; // esi
  TabletModeToast *v6; // ecx
  int v7; // edx
  const unsigned __int16 **v9; // [esp+0h] [ebp-18h]
  unsigned int v10; // [esp+0h] [ebp-18h]
  unsigned __int16 *v11; // [esp+4h] [ebp-14h] BYREF
  int v12; // [esp+8h] [ebp-10h]
  int v13; // [esp+Ch] [ebp-Ch]
  unsigned int v14; // [esp+10h] [ebp-8h] BYREF
  unsigned __int16 v15; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v5 = -2147467259;
  v12 = 0;
  v13 = 0;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          a5,
          (HMODULE)&_ImageBase,
          this,
          (const WCHAR **)&v14,
          &v15,
          v9,
          0)
    || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &v11,
               (unsigned __int16 *)v14,
               v15),
        v5 < 0) )
  {
    v7 = 332;
    goto LABEL_6;
  }
  v5 = (int)TabletModeToast::SetXmlAttribute(v6, a2, (const WCHAR *)a3, L"content", v11);
  if ( v5 < 0 )
  {
    v7 = 333;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (void *)v5,
      v10,
      (const char *)v11,
      v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return v5;
}
