/*
 * XREFs of ?_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PAPAVElement@DirectUI@@@Z @ 0x102B299E
 * Callers:
 *     ?WndProc@CSimpleAppList@@QAE_NIIJ@Z @ 0x102B255D (-WndProc@CSimpleAppList@@QAE_NIIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5 (-GetScaleFactorForPart@CLauncherSettings@@QAE-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x102B2041 (-ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?DUI_SetDescendentElementBitmap@@YGJPAVElement@DirectUI@@PBGPAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x103CCCEB (-DUI_SetDescendentElementBitmap@@YGJPAVElement@DirectUI@@PBGPAUHBITMAP__@@EIW4ImageRtlMode@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 *     ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHINSTANCE__@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@@Z @ 0x103CE90F (-LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHINSTANCE__@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PA.c)
 */

HRESULT __userpurge CSimpleAppList::_CreatePackageElement@<eax>(
        struct IWICBitmapSource *a1@<esi>,
        const unsigned __int16 *a2,
        struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *a3,
        struct DirectUI::Element **a4)
{
  DirectUI::Element *v5; // ebx
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v7; // ecx
  HRESULT Element; // edi
  int v9; // esi
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // esi
  DirectUI::DUIXmlParser **v13; // eax
  DirectUI::DUIXmlParser *v14; // ecx
  DirectUI::Element *v15; // ecx
  struct DirectUI::Element *v16; // eax
  int v18; // [esp-8h] [ebp-20h]
  struct IWICBitmapSource *v19; // [esp-4h] [ebp-1Ch]
  HBITMAP *v20; // [esp+0h] [ebp-18h]
  int v21; // [esp+8h] [ebp-10h] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-Ch] BYREF
  HGDIOBJ ho; // [esp+10h] [ebp-8h] BYREF
  struct DirectUI::Element *v24; // [esp+14h] [ebp-4h] BYREF

  v5 = 0;
  *a4 = 0;
  if ( dword_1043992C == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_1043992C)) == 0 )
    v7 = 0;
  else
    v7 = *Value;
  Element = DirectUI::DUIXmlParser::CreateElement(v7, L"LockScreenPackage", 0, 0, 0, &v24);
  if ( Element >= 0 )
  {
    v19 = a1;
    Element = DirectUI::Element::SetAccName(v24, a2);
    if ( Element < 0 )
      goto LABEL_36;
    if ( dword_10441A00 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
    {
      _Init_thread_header(&dword_10441A00);
      if ( dword_10441A00 == -1 )
      {
        dword_10441A04 = CLauncherSettings::GetScaleFactorForPart(v18);
        _Init_thread_footer(&dword_10441A00);
      }
    }
    v9 = 10410;
    if ( dword_10441A04 == 140 )
    {
      v9 = 10411;
    }
    else if ( dword_10441A04 == 180 )
    {
      v9 = 10412;
    }
    Element = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    if ( Element < 0 )
      goto LABEL_36;
    Element = LoadImageWithWIC(ppv, &_ImageBase, v9, v10, &v21);
    if ( Element >= 0 )
    {
      Element = ConvertWICBitmapToHBITMAP(v21, ppv, (HBITMAP *)&ho, v19, v20);
      if ( Element >= 0 )
      {
        Element = DUI_SetDescendentElementBitmap(v24, L"LockScreenPackageImage", ho, 2, -1, v11);
        DeleteObject(ho);
      }
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    if ( Element < 0 )
      goto LABEL_36;
    v12 = 0;
    do
    {
      if ( v12 >= *((_DWORD *)a3 + 1) )
        break;
      if ( dword_1043992C == -1 || (v13 = (DirectUI::DUIXmlParser **)TlsGetValue(dword_1043992C)) == 0 )
        v14 = 0;
      else
        v14 = *v13;
      Element = DirectUI::DUIXmlParser::CreateElement(
                  v14,
                  L"LockScreenPackageApp",
                  0,
                  0,
                  0,
                  (struct DirectUI::Element **)&ho);
      if ( Element >= 0 )
      {
        Element = DUI_SetElementStringProperty(
                    *(struct DirectUI::Element **)(*(_DWORD *)a3 + 4 * v12),
                    (const struct DirectUI::PropertyInfo *(__stdcall *)())&_ImageBase,
                    (const unsigned __int16 *)v19,
                    (HINSTANCE)v20);
        if ( Element < 0 || (Element = DirectUI::Element::Add(v24, (struct DirectUI::Element *)ho), Element < 0) )
        {
          v15 = (DirectUI::Element *)ho;
        }
        else
        {
          v15 = 0;
          ho = 0;
        }
        if ( v15 )
        {
          DirectUI::Element::Destroy(v15, 1);
          ho = 0;
        }
      }
      ++v12;
    }
    while ( Element >= 0 );
    if ( Element < 0 )
    {
LABEL_36:
      v5 = v24;
    }
    else
    {
      v16 = v24;
      v24 = 0;
      *a4 = v16;
    }
    if ( v5 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return Element;
}
