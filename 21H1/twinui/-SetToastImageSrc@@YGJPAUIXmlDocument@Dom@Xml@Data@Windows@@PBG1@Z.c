/*
 * XREFs of ?SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z @ 0x103A0218
 * Callers:
 *     ?UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PAUHSTRING__@@_N@Z @ 0x103A0A37 (-UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$?0$03@StringReference@Internal@Windows@@QAE@AAY03$$CBG@Z @ 0x102FC267 (--$-0$03@StringReference@Internal@Windows@@QAE@AAY03$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QAE@AAY05$$CBG@Z @ 0x102FC2CD (--$-0$05@StringReference@Internal@Windows@@QAE@AAY05$$CBG@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FC399 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?CreateAndAppendTextNode@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@Windows@@PAPAU23456@@Z @ 0x1039EA27 (-CreateAndAppendTextNode@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@Windows@@PAPAU23456@@Z.c)
 *     ?SetNodeAttribute@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PBG1@Z @ 0x1039F713 (-SetNodeAttribute@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PBG1@Z.c)
 */

void *__userpurge SetToastImageSrc@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  void *v6; // eax
  void *appended; // esi
  HSTRING *v8; // eax
  void *v9; // eax
  int v10; // edi
  void *v11; // eax
  _DWORD **v12; // esi
  void *v13; // eax
  int v14; // edi
  const unsigned __int16 (*v15)[4]; // ecx
  HSTRING *v16; // eax
  int v17; // edx
  int v18; // esi
  HSTRING v19; // ecx
  int v20; // edx
  int v21; // edi
  int v22; // esi
  struct Windows::Data::Xml::Dom::IXmlNode *v23; // ebx
  size_t v25; // [esp-4h] [ebp-2B8h]
  unsigned int v26; // [esp+0h] [ebp-2B4h]
  struct Windows::Data::Xml::Dom::IXmlNode *v27; // [esp+0h] [ebp-2B4h]
  const unsigned __int16 *v28; // [esp+0h] [ebp-2B4h]
  const unsigned __int16 *v29; // [esp+4h] [ebp-2B0h]
  char *v30; // [esp+4h] [ebp-2B0h]
  const unsigned __int16 *v31; // [esp+4h] [ebp-2B0h]
  int v32; // [esp+8h] [ebp-2ACh]
  int v33; // [esp+Ch] [ebp-2A8h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v34; // [esp+10h] [ebp-2A4h] BYREF
  int v35; // [esp+14h] [ebp-2A0h] BYREF
  int v36; // [esp+18h] [ebp-29Ch] BYREF
  int v37; // [esp+1Ch] [ebp-298h] BYREF
  int v38; // [esp+20h] [ebp-294h] BYREF
  _DWORD **v39; // [esp+24h] [ebp-290h] BYREF
  HSTRING v40; // [esp+28h] [ebp-28Ch] BYREF
  HSTRING v41; // [esp+40h] [ebp-274h] BYREF
  HSTRING string; // [esp+58h] [ebp-25Ch] BYREF
  HSTRING_HEADER v43; // [esp+70h] [ebp-244h] BYREF
  int v44; // [esp+84h] [ebp-230h]
  HSTRING_HEADER hstringHeader; // [esp+88h] [ebp-22Ch] BYREF
  int v46; // [esp+9Ch] [ebp-218h]
  WCHAR sourceString[262]; // [esp+A0h] [ebp-214h] BYREF
  int retaddr; // [esp+2B8h] [ebp+4h]

  v34 = a3;
  v38 = a2;
  LODWORD(v25) = 502;
  wcscpy((wchar_t *)sourceString, L"file:///");
  memset(&sourceString[9], 0, v25);
  v6 = (void *)StringCchCatW(260, a1, v26, v29);
  appended = v6;
  if ( (int)v6 >= 0 )
  {
    v35 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
    v8 = Windows::Internal::StringReference::StringReference(&v41, L"image");
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v38 + 64))(
                   *(_DWORD *)(*(_DWORD *)v38 + 64),
                   v38,
                   *v8,
                   &v35);
    appended = v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        166,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v9,
        (unsigned int)v27,
        v30,
        v32);
LABEL_31:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
      return appended;
    }
    if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v35 + 24))(*(_DWORD *)(*(_DWORD *)v35 + 24), v35, &v33) >= 0
      && v33 )
    {
      v10 = v35;
      v39 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
      v11 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD ***))(*(_DWORD *)v10 + 28))(
                      *(_DWORD *)(*(_DWORD *)v10 + 28),
                      v10,
                      0,
                      &v39);
      appended = v11;
      if ( (int)v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          171,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v11,
          (unsigned int)v27,
          v30,
          v32);
LABEL_28:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
        goto LABEL_31;
      }
      v12 = v39;
      v36 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
      v13 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v12)[16])((*v12)[16], v12, &v36);
      appended = v13;
      if ( (int)v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          174,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v13,
          (unsigned int)v27,
          v30,
          v32);
LABEL_27:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
        goto LABEL_28;
      }
      v14 = v36;
      v37 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
      v16 = Windows::Internal::StringReference::StringReference(&v40, v15);
      appended = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v14 + 32))(
                           *(_DWORD *)(*(_DWORD *)v14 + 32),
                           v14,
                           *v16,
                           &v37);
      if ( (int)appended < 0 )
      {
        v17 = 177;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          v17,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          appended,
          (unsigned int)v27,
          v30,
          v32);
LABEL_26:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
        goto LABEL_27;
      }
      v18 = v37;
      Windows::Internal::StringReference::_ConstructorHelper(&string, sourceString);
      appended = CreateAndAppendTextNode(v18, (int)string, v19, v27, (struct Windows::Data::Xml::Dom::IXmlNode **)v30);
      if ( (int)appended < 0 )
      {
        v17 = 178;
        goto LABEL_15;
      }
      v38 = 0;
      appended = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
                           &v39,
                           &v38);
      if ( (int)appended < 0 )
      {
        v20 = 181;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          v20,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          appended,
          (unsigned int)v27,
          v30,
          v32);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v38);
        goto LABEL_26;
      }
      v21 = v38;
      v46 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"appLogoOverride", 0x10u, 0xFu);
      v22 = v46;
      v44 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v43, L"placement", 0xAu, 9u);
      appended = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v21 + 32))(
                           *(_DWORD *)(*(_DWORD *)v21 + 32),
                           v21,
                           v44,
                           v22);
      if ( (int)appended < 0 )
      {
        v20 = 182;
        goto LABEL_25;
      }
      v23 = v34;
      if ( v34 )
      {
        if ( StringCchLengthW((const unsigned __int16 *)&v34, (unsigned int)v27, (unsigned int *)v30) >= 0 )
        {
          if ( v34 )
          {
            appended = SetNodeAttribute((const WCHAR *)L"alt", v39, v23, v28, v31);
            if ( (int)appended < 0 )
            {
              v20 = 187;
              goto LABEL_25;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v38);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v39);
    }
    appended = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    162,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v6,
    (unsigned int)v27,
    v30,
    v32);
  return appended;
}
