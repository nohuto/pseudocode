/*
 * XREFs of ?SetXmlAttribute@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11@Z @ 0x103B64A8
 * Callers:
 *     ?CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103B604C (-CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?SetXmlAttributeFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1I@Z @ 0x103B65E9 (-SetXmlAttributeFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FC399 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

void *__thiscall TabletModeToast::SetXmlAttribute(
        TabletModeToast *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        const WCHAR *sourceString,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  void *v5; // eax
  void *v6; // esi
  int v7; // edi
  void *v8; // eax
  int v9; // edx
  int v10; // edi
  HSTRING v11; // esi
  unsigned int v13; // [esp+0h] [ebp-70h]
  const char *v14; // [esp+4h] [ebp-6Ch]
  int v15; // [esp+8h] [ebp-68h]
  int v16; // [esp+18h] [ebp-58h] BYREF
  int v17; // [esp+1Ch] [ebp-54h] BYREF
  int v18; // [esp+20h] [ebp-50h] BYREF
  HSTRING v19; // [esp+24h] [ebp-4Ch] BYREF
  HSTRING v20; // [esp+3Ch] [ebp-34h] BYREF
  HSTRING string; // [esp+54h] [ebp-1Ch] BYREF
  int retaddr; // [esp+74h] [ebp+4h]

  v17 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  v5 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, int *))a2)(
                 **(_DWORD **)a2,
                 a2,
                 &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
                 &v17);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v18 = 0;
    v7 = v17;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    Windows::Internal::StringReference::_ConstructorHelper(&string, sourceString);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v7 + 24))(
                   *(_DWORD *)(*(_DWORD *)v7 + 24),
                   v7,
                   string,
                   &v18);
    v6 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        319,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v8,
        v13,
        v14,
        v15);
LABEL_11:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      goto LABEL_12;
    }
    v16 = 0;
    v6 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
                   &v18,
                   &v16);
    if ( (int)v6 >= 0 )
    {
      v10 = v16;
      Windows::Internal::StringReference::_ConstructorHelper(&v20, (PCWSTR)a5);
      v11 = v20;
      Windows::Internal::StringReference::_ConstructorHelper(&v19, (PCWSTR)a4);
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING))(*(_DWORD *)v10 + 32))(
                     *(_DWORD *)(*(_DWORD *)v10 + 32),
                     v10,
                     v19,
                     v11);
      if ( (int)v6 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
        goto LABEL_11;
      }
      v9 = 322;
    }
    else
    {
      v9 = 321;
    }
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v6,
      v13,
      v14,
      v15);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    317,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    v5,
    v13,
    v14,
    v15);
LABEL_12:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  return v6;
}
