/*
 * XREFs of ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z @ 0x1039B8E6
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@2ABUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1039CF73 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$?0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z @ 0x102137F5 (--$-0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FC399 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@4@PAPAU67894@@Z @ 0x10397432 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Da.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlNode@Dom@Xml@Data@4@PBG1@Z @ 0x1039B0C9 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlNode@Dom@Xml@Data@4@PBG1@Z.c)
 */

void *__userpurge Windows::Internal::UI::WindowsTip::SetToastImageSrc@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  void *v7; // eax
  void *appended; // esi
  void *v9; // eax
  int v10; // edi
  void *v11; // eax
  _DWORD **v12; // esi
  void *v13; // eax
  int v14; // edi
  int v15; // edx
  int v16; // esi
  HSTRING_HEADER *v17; // eax
  Windows::Internal::UI::WindowsTip *v18; // ecx
  int v19; // edx
  int v20; // edi
  int v21; // esi
  Windows::Internal::UI::WindowsTip *v22; // ebx
  size_t v24; // [esp-4h] [ebp-2B8h]
  unsigned int v25; // [esp+0h] [ebp-2B4h]
  HSTRING v26; // [esp+0h] [ebp-2B4h]
  struct Windows::Data::Xml::Dom::IXmlNode *v27; // [esp+0h] [ebp-2B4h]
  const unsigned __int16 *v28; // [esp+4h] [ebp-2B0h]
  char *v29; // [esp+4h] [ebp-2B0h]
  const unsigned __int16 *v30; // [esp+4h] [ebp-2B0h]
  struct Windows::Data::Xml::Dom::IXmlNode **v31; // [esp+8h] [ebp-2ACh]
  int v32; // [esp+Ch] [ebp-2A8h] BYREF
  Windows::Internal::UI::WindowsTip *v33; // [esp+10h] [ebp-2A4h] BYREF
  int v34; // [esp+14h] [ebp-2A0h] BYREF
  int v35; // [esp+18h] [ebp-29Ch] BYREF
  int v36; // [esp+1Ch] [ebp-298h] BYREF
  int v37; // [esp+20h] [ebp-294h] BYREF
  _DWORD **v38; // [esp+24h] [ebp-290h] BYREF
  HSTRING_HEADER v39; // [esp+28h] [ebp-28Ch] BYREF
  HSTRING_HEADER v40; // [esp+40h] [ebp-274h] BYREF
  int v41; // [esp+54h] [ebp-260h]
  HSTRING_HEADER v42; // [esp+58h] [ebp-25Ch] BYREF
  int v43; // [esp+6Ch] [ebp-248h]
  HSTRING_HEADER v44; // [esp+70h] [ebp-244h] BYREF
  int v45; // [esp+84h] [ebp-230h]
  HSTRING_HEADER hstringHeader; // [esp+88h] [ebp-22Ch] BYREF
  int v47; // [esp+9Ch] [ebp-218h]
  WCHAR sourceString[262]; // [esp+A0h] [ebp-214h] BYREF
  int retaddr; // [esp+2B8h] [ebp+4h]

  v33 = this;
  v37 = a2;
  LODWORD(v24) = 502;
  wcscpy((wchar_t *)sourceString, L"file:///");
  memset(&sourceString[9], 0, v24);
  v7 = (void *)StringCchCatW(260, a1, v25, v28);
  appended = v7;
  if ( (int)v7 >= 0 )
  {
    v34 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
    v47 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"image", 6u, 5u);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v37 + 64))(
                   *(_DWORD *)(*(_DWORD *)v37 + 64),
                   v37,
                   v47,
                   &v34);
    appended = v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        154,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v9,
        (unsigned int)v26,
        v29,
        (int)v31);
LABEL_31:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
      return appended;
    }
    if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v34 + 24))(*(_DWORD *)(*(_DWORD *)v34 + 24), v34, &v32) >= 0
      && v32 )
    {
      v10 = v34;
      v38 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v38);
      v11 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD ***))(*(_DWORD *)v10 + 28))(
                      *(_DWORD *)(*(_DWORD *)v10 + 28),
                      v10,
                      0,
                      &v38);
      appended = v11;
      if ( (int)v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          159,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v11,
          (unsigned int)v26,
          v29,
          (int)v31);
LABEL_28:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v38);
        goto LABEL_31;
      }
      v12 = v38;
      v35 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
      v13 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v12)[16])((*v12)[16], v12, &v35);
      appended = v13;
      if ( (int)v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          162,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v13,
          (unsigned int)v26,
          v29,
          (int)v31);
LABEL_27:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
        goto LABEL_28;
      }
      v14 = v35;
      v36 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
      v45 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v44, L"src", 4u, 3u);
      appended = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v14 + 32))(
                           *(_DWORD *)(*(_DWORD *)v14 + 32),
                           v14,
                           v45,
                           &v36);
      if ( (int)appended < 0 )
      {
        v15 = 165;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          v15,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          appended,
          (unsigned int)v26,
          v29,
          (int)v31);
LABEL_26:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
        goto LABEL_27;
      }
      v16 = v36;
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, (const unsigned __int16 *)sourceString);
      appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                   v16,
                   (int)v17[1].Reserved.Reserved1,
                   v18,
                   v26,
                   (struct Windows::Data::Xml::Dom::IXmlNode *)v29,
                   v31);
      if ( (int)appended < 0 )
      {
        v15 = 166;
        goto LABEL_15;
      }
      v37 = 0;
      appended = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
                           &v38,
                           &v37);
      if ( (int)appended < 0 )
      {
        v19 = 169;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          v19,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          appended,
          (unsigned int)v26,
          v29,
          (int)v31);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
        goto LABEL_26;
      }
      v20 = v37;
      v43 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L"appLogoOverride", 0x10u, 0xFu);
      v21 = v43;
      v41 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v40, L"placement", 0xAu, 9u);
      appended = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v20 + 32))(
                           *(_DWORD *)(*(_DWORD *)v20 + 32),
                           v20,
                           v41,
                           v21);
      if ( (int)appended < 0 )
      {
        v19 = 170;
        goto LABEL_25;
      }
      v22 = v33;
      if ( v33 )
      {
        if ( StringCchLengthW((const unsigned __int16 *)&v33, (unsigned int)v26, (unsigned int *)v29) >= 0 )
        {
          if ( v33 )
          {
            appended = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
                         (const WCHAR *)L"alt",
                         v38,
                         v22,
                         v27,
                         v30,
                         (const unsigned __int16 *)v31);
            if ( (int)appended < 0 )
            {
              v19 = 175;
              goto LABEL_25;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v38);
    }
    appended = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    150,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v7,
    (unsigned int)v26,
    v29,
    (int)v31);
  return appended;
}
