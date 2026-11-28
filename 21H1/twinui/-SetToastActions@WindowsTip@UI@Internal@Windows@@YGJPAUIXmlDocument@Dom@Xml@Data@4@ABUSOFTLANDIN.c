/*
 * XREFs of ?SetToastActions@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_BUTTON@SoftLanding@234@1ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@3@Z @ 0x1039B3C6
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@2ABUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1039CF73 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10211800 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 *     ?CreateActionString@WindowsTip@UI@Internal@Windows@@YGJPBG00PAPAUHSTRING__@@@Z @ 0x10397392 (-CreateActionString@WindowsTip@UI@Internal@Windows@@YGJPBG00PAPAUHSTRING__@@@Z.c)
 */

void *__userpurge Windows::Internal::UI::WindowsTip::SetToastActions@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a4,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a5,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a6,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a7,
        HSTRING a8,
        HSTRING a9)
{
  void *v10; // eax
  void *v11; // esi
  int v12; // edi
  void *v13; // eax
  void *v14; // eax
  void *v15; // eax
  HSTRING *v16; // ebx
  int v17; // edi
  int v18; // esi
  PCWSTR v19; // esi
  PCWSTR v20; // eax
  int v21; // edi
  HSTRING v22; // esi
  int v23; // edi
  int v24; // esi
  void *v25; // eax
  int v26; // edi
  void *v27; // eax
  int v28; // edi
  void *v29; // eax
  int v30; // edx
  int v31; // edx
  Windows::Internal::UI::WindowsTip *StringRawBuffer; // [esp-8h] [ebp-118h]
  const unsigned __int16 *v34; // [esp+0h] [ebp-110h]
  const char *v35; // [esp+4h] [ebp-10Ch]
  HSTRING *v36; // [esp+8h] [ebp-108h]
  int v38; // [esp+1Ch] [ebp-F4h] BYREF
  int v39; // [esp+20h] [ebp-F0h] BYREF
  int v40; // [esp+24h] [ebp-ECh] BYREF
  int v41; // [esp+28h] [ebp-E8h] BYREF
  int v42; // [esp+2Ch] [ebp-E4h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v43; // [esp+30h] [ebp-E0h] BYREF
  int v44; // [esp+34h] [ebp-DCh] BYREF
  HSTRING v45; // [esp+38h] [ebp-D8h] BYREF
  int v46; // [esp+3Ch] [ebp-D4h] BYREF
  HSTRING_HEADER v47; // [esp+40h] [ebp-D0h] BYREF
  int v48; // [esp+54h] [ebp-BCh]
  HSTRING_HEADER v49; // [esp+58h] [ebp-B8h] BYREF
  int v50; // [esp+6Ch] [ebp-A4h]
  HSTRING_HEADER v51; // [esp+70h] [ebp-A0h] BYREF
  int v52; // [esp+84h] [ebp-8Ch]
  HSTRING_HEADER v53; // [esp+88h] [ebp-88h] BYREF
  int v54; // [esp+9Ch] [ebp-74h]
  HSTRING_HEADER v55; // [esp+A0h] [ebp-70h] BYREF
  int v56; // [esp+B4h] [ebp-5Ch]
  HSTRING_HEADER v57; // [esp+B8h] [ebp-58h] BYREF
  int v58; // [esp+CCh] [ebp-44h]
  HSTRING_HEADER v59; // [esp+D0h] [ebp-40h] BYREF
  int v60; // [esp+E4h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+E8h] [ebp-28h] BYREF
  int v62; // [esp+FCh] [ebp-14h]
  _DWORD v63[3]; // [esp+100h] [ebp-10h] BYREF
  int v64; // [esp+10Ch] [ebp-4h] BYREF
  int retaddr; // [esp+114h] [ebp+4h]

  v39 = 0;
  v45 = (HSTRING)this;
  v43 = a4;
  v44 = a1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
  v10 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
                  **a2,
                  a2,
                  &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
                  &v39);
  v11 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      113,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v10,
      (unsigned int)v34,
      v35,
      (int)v36);
    goto LABEL_36;
  }
  v40 = 0;
  v12 = v39;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
  v62 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
  v13 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v12 + 24))(
                  *(_DWORD *)(*(_DWORD *)v12 + 24),
                  v12,
                  v62,
                  &v40);
  v11 = v13;
  if ( (int)v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      116,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v13,
      (unsigned int)v34,
      v35,
      (int)v36);
    goto LABEL_35;
  }
  v41 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
  v60 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v59, L"actions", 8u, 7u);
  v14 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int *))(*a2)[9])((*a2)[9], a2, v60, &v41);
  v11 = v14;
  if ( (int)v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      119,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v14,
      (unsigned int)v34,
      v35,
      (int)v36);
    goto LABEL_34;
  }
  v42 = 0;
  v15 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                  &v41,
                  &v42);
  v11 = v15;
  if ( (int)v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      122,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v15,
      (unsigned int)v34,
      v35,
      (int)v36);
    goto LABEL_33;
  }
  v16 = (HSTRING *)v63;
  v63[0] = *((_DWORD *)v43 + 4);
  v63[1] = *(_DWORD *)(v44 + 4);
  v63[2] = (_DWORD)v45[1];
  do
  {
    v46 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
    v58 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"action", 7u, 6u);
    v11 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int *))(*a2)[9])((*a2)[9], a2, v58, &v46);
    if ( (int)v11 < 0 )
    {
      v31 = 129;
      goto LABEL_31;
    }
    v17 = v46;
    v56 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v55, L"foreground", 0xBu, 0xAu);
    v18 = v56;
    v54 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v53, L"activationType", 0xFu, 0xEu);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v17 + 32))(
                    *(_DWORD *)(*(_DWORD *)v17 + 32),
                    v17,
                    v54,
                    v18);
    if ( (int)v11 < 0 )
    {
      v31 = 130;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        v31,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v11,
        (unsigned int)v34,
        v35,
        (int)v36);
      goto LABEL_32;
    }
    WindowsDeleteString(0);
    v45 = 0;
    StringRawBuffer = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer((HSTRING)a6, 0);
    v19 = WindowsGetStringRawBuffer(*v16, 0);
    v20 = WindowsGetStringRawBuffer((HSTRING)a5, 0);
    v11 = Windows::Internal::UI::WindowsTip::CreateActionString(
            (int)v19,
            (int)v20,
            StringRawBuffer,
            &v45,
            v34,
            (const unsigned __int16 *)v35,
            v36);
    if ( (int)v11 < 0 )
    {
      v30 = 132;
      goto LABEL_27;
    }
    v21 = v46;
    v22 = v45;
    v52 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v51, L"arguments", 0xAu, 9u);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, int, HSTRING))(*(_DWORD *)v21 + 32))(
                    *(_DWORD *)(*(_DWORD *)v21 + 32),
                    v21,
                    v52,
                    v22);
    if ( (int)v11 < 0 )
    {
      v30 = 133;
      goto LABEL_27;
    }
    v23 = v46;
    v50 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v49, &pszDefault, 1u, 0);
    v24 = v50;
    v48 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v47, L"content", 8u, 7u);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v23 + 32))(
                    *(_DWORD *)(*(_DWORD *)v23 + 32),
                    v23,
                    v48,
                    v24);
    if ( (int)v11 < 0 )
    {
      v30 = 134;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        v30,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v11,
        (unsigned int)v34,
        v35,
        (int)v36);
      goto LABEL_28;
    }
    v43 = 0;
    v25 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                    &v46,
                    (int *)&v43);
    v11 = v25;
    if ( (int)v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        137,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v25,
        (unsigned int)v34,
        v35,
        (int)v36);
      goto LABEL_23;
    }
    v44 = 0;
    v26 = v42;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v44);
    v27 = (void *)(*(int (__thiscall **)(_DWORD, int, struct Windows::Data::Xml::Dom::IXmlDocument *, int *))(*(_DWORD *)v26 + 88))(
                    *(_DWORD *)(*(_DWORD *)v26 + 88),
                    v26,
                    v43,
                    &v44);
    v11 = v27;
    if ( (int)v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        140,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v27,
        (unsigned int)v34,
        v35,
        (int)v36);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v44);
LABEL_23:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v43);
LABEL_28:
      WindowsDeleteString(v45);
      v45 = 0;
LABEL_32:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
      goto LABEL_33;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v44);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v43);
    WindowsDeleteString(v45);
    v45 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
    ++v16;
  }
  while ( v16 != (HSTRING *)&v64 );
  v38 = 0;
  v28 = v40;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v38);
  v29 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v28 + 88))(
                  *(_DWORD *)(*(_DWORD *)v28 + 88),
                  v28,
                  v42,
                  &v38);
  v11 = v29;
  if ( (int)v29 < 0 )
    wil::details::in1diag3::Return_Hr(
      144,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v29,
      (unsigned int)v34,
      v35,
      (int)v36);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v38);
LABEL_33:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v42);
LABEL_34:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
LABEL_35:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v40);
LABEL_36:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
  return v11;
}
