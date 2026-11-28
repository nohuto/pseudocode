/*
 * XREFs of ?SetXmlInnerTextFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBGI@Z @ 0x103B6674
 * Callers:
 *     ?CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103B604C (-CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AAEJXZ @ 0x103B6830 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020ED64 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 */

int __thiscall TabletModeToast::SetXmlInnerTextFromResource(
        TabletModeToast *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        const WCHAR *sourceString,
        unsigned int a4)
{
  void *v4; // eax
  int v5; // esi
  int v6; // edi
  void *v7; // eax
  void *v8; // eax
  HINSTANCE v9; // ecx
  int v10; // esi
  int v11; // edx
  const unsigned __int16 **v13; // [esp+0h] [ebp-64h]
  unsigned int v14; // [esp+0h] [ebp-64h]
  char *v15; // [esp+4h] [ebp-60h]
  const char *v16; // [esp+4h] [ebp-60h]
  int v17; // [esp+8h] [ebp-5Ch]
  PCWSTR v18[3]; // [esp+Ch] [ebp-58h] BYREF
  unsigned int v19; // [esp+18h] [ebp-4Ch] BYREF
  int v20; // [esp+1Ch] [ebp-48h] BYREF
  unsigned __int16 v21; // [esp+20h] [ebp-44h] BYREF
  int v22; // [esp+24h] [ebp-40h] BYREF
  int v23; // [esp+28h] [ebp-3Ch] BYREF
  HSTRING v24; // [esp+2Ch] [ebp-38h] BYREF
  HSTRING string; // [esp+44h] [ebp-20h] BYREF
  int retaddr; // [esp+68h] [ebp+4h]

  v22 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  v4 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, int *))a2)(
                 **(_DWORD **)a2,
                 a2,
                 &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
                 &v22);
  v5 = (int)v4;
  if ( (int)v4 >= 0 )
  {
    v23 = 0;
    v6 = v22;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    Windows::Internal::StringReference::_ConstructorHelper(&string, sourceString);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v6 + 24))(
                   *(_DWORD *)(*(_DWORD *)v6 + 24),
                   v6,
                   string,
                   &v23);
    v5 = (int)v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        344,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v7,
        (unsigned int)v13,
        v15,
        v17);
LABEL_15:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      goto LABEL_16;
    }
    v20 = 0;
    v8 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                   &v23,
                   &v20);
    v5 = (int)v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        346,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v8,
        (unsigned int)v13,
        v15,
        v17);
LABEL_14:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      goto LABEL_15;
    }
    memset(v18, 0, sizeof(v18));
    v5 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           a4,
           (HMODULE)&_ImageBase,
           v9,
           (const WCHAR **)&v19,
           &v21,
           v13,
           (unsigned __int16 *)v15)
      && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v18,
                 (unsigned __int16 *)v19,
                 v21),
          v5 >= 0) )
    {
      v10 = v20;
      Windows::Internal::StringReference::_ConstructorHelper(&v24, v18[0]);
      v5 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v10 + 32))(
             *(_DWORD *)(*(_DWORD *)v10 + 32),
             v10,
             v24);
      if ( v5 >= 0 )
      {
LABEL_13:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v18);
        goto LABEL_14;
      }
      v11 = 349;
    }
    else
    {
      v11 = 348;
    }
    wil::details::in1diag3::Return_Hr(
      v11,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (void *)v5,
      v14,
      v16,
      v17);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    342,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    v4,
    (unsigned int)v13,
    v15,
    v17);
LABEL_16:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  return v5;
}
