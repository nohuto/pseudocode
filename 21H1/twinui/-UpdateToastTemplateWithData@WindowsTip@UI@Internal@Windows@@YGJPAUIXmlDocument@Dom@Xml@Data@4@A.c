/*
 * XREFs of ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@2ABUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1039CF73
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@11PAUIToastNotificationManagerStatics@Notifications@24@PAUHWND__@@PAUtagRECT@@411ABUSOFTLANDING_BUTTON@6234@51111_N6PAPAUIToastNotification@924@@Z @ 0x1014B903 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CreateActionString@WindowsTip@UI@Internal@Windows@@YGJPBG00PAPAUHSTRING__@@@Z @ 0x10397392 (-CreateActionString@WindowsTip@UI@Internal@Windows@@YGJPBG00PAPAUHSTRING__@@@Z.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@4@PAPAU67894@@Z @ 0x10397432 (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Da.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlNode@Dom@Xml@Data@4@PBG1@Z @ 0x1039B0C9 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlNode@Dom@Xml@Data@4@PBG1@Z.c)
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_BUTTON@SoftLanding@234@1ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@3@Z @ 0x1039B3C6 (-SetToastActions@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDIN.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z @ 0x1039B8E6 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x1039BC92 (-SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@.c)
 */

void *__userpurge Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData@<eax>(
        HSTRING *a1@<edx>,
        _DWORD **a2@<ecx>,
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a4,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a5,
        Windows::Internal::UI::WindowsTip *a6,
        HSTRING a7,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a8,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a9)
{
  HSTRING *v9; // edi
  const WCHAR *StringRawBuffer; // eax
  const WCHAR *v12; // eax
  void *v13; // eax
  void *appended; // esi
  int v15; // edx
  void *v16; // eax
  int v17; // edi
  int v18; // edx
  void *v19; // eax
  unsigned int v20; // eax
  int v21; // edi
  int v22; // esi
  int v23; // eax
  Windows::Internal::UI::WindowsTip *v24; // ecx
  void *v25; // eax
  void *v26; // eax
  int v27; // esi
  int v28; // eax
  Windows::Internal::UI::WindowsTip *v29; // ecx
  PCWSTR v30; // esi
  PCWSTR v31; // eax
  void *v32; // eax
  void *v33; // eax
  int v34; // edi
  int v35; // edx
  Windows::Internal::UI::WindowsTip *v36; // eax
  HSTRING v38; // [esp-8h] [ebp-C0h]
  HSTRING v39; // [esp-8h] [ebp-C0h]
  HSTRING v40; // [esp-8h] [ebp-C0h]
  Windows::Internal::UI::WindowsTip *v41; // [esp-8h] [ebp-C0h]
  unsigned __int16 *v42; // [esp+0h] [ebp-B8h]
  HSTRING v43; // [esp+0h] [ebp-B8h]
  HSTRING v44; // [esp+0h] [ebp-B8h]
  struct Windows::Data::Xml::Dom::IXmlNode *v45; // [esp+0h] [ebp-B8h]
  char *v46; // [esp+4h] [ebp-B4h]
  struct Windows::Data::Xml::Dom::IXmlNode *v47; // [esp+4h] [ebp-B4h]
  struct Windows::Data::Xml::Dom::IXmlNode *v48; // [esp+4h] [ebp-B4h]
  const char *v49; // [esp+4h] [ebp-B4h]
  struct Windows::Data::Xml::Dom::IXmlNode **v50; // [esp+8h] [ebp-B0h]
  const unsigned __int16 *v51; // [esp+8h] [ebp-B0h]
  Windows::Internal::UI::WindowsTip *v52; // [esp+14h] [ebp-A4h]
  unsigned __int16 *v53; // [esp+18h] [ebp-A0h]
  PCWSTR v55; // [esp+28h] [ebp-90h] BYREF
  unsigned int v56; // [esp+2Ch] [ebp-8Ch] BYREF
  PCWSTR v57; // [esp+30h] [ebp-88h] BYREF
  const unsigned __int16 *v58; // [esp+34h] [ebp-84h]
  HSTRING v59; // [esp+38h] [ebp-80h] BYREF
  int v60; // [esp+3Ch] [ebp-7Ch]
  int v61; // [esp+40h] [ebp-78h] BYREF
  _DWORD **v62; // [esp+44h] [ebp-74h] BYREF
  unsigned __int16 v63[2]; // [esp+48h] [ebp-70h] BYREF
  int v64; // [esp+4Ch] [ebp-6Ch] BYREF
  int v65; // [esp+50h] [ebp-68h] BYREF
  HSTRING_HEADER v66; // [esp+54h] [ebp-64h] BYREF
  HSTRING_HEADER v67; // [esp+6Ch] [ebp-4Ch] BYREF
  HSTRING_HEADER v68; // [esp+84h] [ebp-34h] BYREF
  int v69; // [esp+98h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+9Ch] [ebp-1Ch] BYREF
  int v71; // [esp+B0h] [ebp-8h]
  void *retaddr; // [esp+BCh] [ebp+4h]

  v9 = a1;
  v38 = *a1;
  v58 = (const unsigned __int16 *)a5;
  StringRawBuffer = WindowsGetStringRawBuffer(v38, 0);
  v39 = v9[1];
  v57 = StringRawBuffer;
  v12 = WindowsGetStringRawBuffer(v39, 0);
  v40 = v9[2];
  v55 = v12;
  v53 = (unsigned __int16 *)WindowsGetStringRawBuffer(v40, 0);
  v52 = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(v9[3], 0);
  v13 = Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(a2);
  appended = v13;
  if ( (int)v13 >= 0 )
  {
    v64 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v64);
    v71 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    appended = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int *))(*a2)[16])((*a2)[16], a2, v71, &v64);
    if ( (int)appended < 0 )
    {
      v15 = 198;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        v15,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        appended,
        (unsigned int)v42,
        v46,
        (int)v50);
LABEL_49:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v64);
      return appended;
    }
    v16 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v64 + 24))(
                    *(_DWORD *)(*(_DWORD *)v64 + 24),
                    v64,
                    &v56);
    if ( (int)v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v16,
        (unsigned int)v42,
        v46,
        (int)v50);
      goto LABEL_23;
    }
    if ( !v56 )
      goto LABEL_23;
    v60 = 0;
    v65 = 0;
    v17 = v64;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v65);
    appended = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v17 + 28))(
                         *(_DWORD *)(*(_DWORD *)v17 + 28),
                         v17,
                         0,
                         &v65);
    if ( (int)appended < 0 )
    {
      v18 = 203;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        v18,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        appended,
        (unsigned int)v42,
        v46,
        (int)v50);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v65);
      goto LABEL_49;
    }
    v19 = (void *)StringCchLengthW(v63, (unsigned int)v42, (unsigned int *)v46);
    if ( (int)v19 >= 0 )
    {
      if ( *(_DWORD *)v63 )
      {
        v22 = v65;
        v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &v67,
                &v57,
                v58,
                v42,
                (unsigned __int16 **)v46);
        appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                     v22,
                     *(_DWORD *)(v23 + 20),
                     v24,
                     v43,
                     v47,
                     v50);
        if ( (int)appended < 0 )
        {
          v18 = 207;
          goto LABEL_31;
        }
        v20 = 1;
        v60 = 1;
        goto LABEL_13;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v19,
        (unsigned int)v42,
        v46,
        (int)v50);
    }
    v20 = v60;
LABEL_13:
    if ( v56 > v20 )
    {
      v21 = v64;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v65);
      appended = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v21 + 28))(
                           *(_DWORD *)(*(_DWORD *)v21 + 28),
                           v21,
                           v60,
                           &v65);
      if ( (int)appended < 0 )
      {
        v18 = 213;
        goto LABEL_31;
      }
      v25 = (void *)StringCchLengthW(v63, (unsigned int)v42, (unsigned int *)v46);
      if ( (int)v25 >= 0 )
      {
        if ( *(_DWORD *)v63 )
        {
          v27 = v65;
          v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v66,
                  &v55,
                  v58,
                  v42,
                  (unsigned __int16 **)v46);
          appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                       v27,
                       *(_DWORD *)(v28 + 20),
                       v29,
                       v44,
                       v48,
                       v50);
          if ( (int)appended < 0 )
          {
            v18 = 217;
            goto LABEL_31;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v25,
          (unsigned int)v42,
          v46,
          (int)v50);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v65);
    v9 = a1;
LABEL_23:
    v26 = (void *)StringCchLengthW(v63, (unsigned int)v42, (unsigned int *)v46);
    if ( (int)v26 >= 0 )
    {
      if ( *(_DWORD *)v63 )
      {
        appended = Windows::Internal::UI::WindowsTip::SetToastImageSrc(
                     v53,
                     (int)a2,
                     v52,
                     (struct Windows::Data::Xml::Dom::IXmlDocument *)v42,
                     (const unsigned __int16 *)v46,
                     (const unsigned __int16 *)v50);
        if ( (int)appended < 0 )
        {
          v15 = 224;
          goto LABEL_27;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v26,
        (unsigned int)v42,
        v46,
        (int)v50);
    }
    appended = Windows::Internal::UI::WindowsTip::SetToastActions(
                 (int)v58,
                 a2,
                 a6,
                 (struct Windows::Data::Xml::Dom::IXmlDocument *)v9,
                 this,
                 a4,
                 (const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)v42,
                 (HSTRING)v46,
                 (HSTRING)v50);
    if ( (int)appended < 0 )
    {
      v15 = 227;
      goto LABEL_27;
    }
    if ( (unsigned int)v9[5] <= 1 )
    {
      WindowsDeleteString(0);
      v59 = 0;
      v41 = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer((HSTRING)a4, 0);
      v30 = WindowsGetStringRawBuffer(v9[4], 0);
      v31 = WindowsGetStringRawBuffer((HSTRING)this, 0);
      v32 = Windows::Internal::UI::WindowsTip::CreateActionString(
              (int)v30,
              (int)v31,
              v41,
              &v59,
              v42,
              (const unsigned __int16 *)v46,
              (HSTRING *)v50);
      appended = v32;
      if ( (int)v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          233,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v32,
          (unsigned int)v45,
          v49,
          (int)v51);
LABEL_46:
        WindowsDeleteString(v59);
        goto LABEL_49;
      }
      v61 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v61);
      v33 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
                      **a2,
                      a2,
                      &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
                      &v61);
      appended = v33;
      if ( (int)v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          237,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v33,
          (unsigned int)v45,
          v49,
          (int)v51);
LABEL_45:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v61);
        goto LABEL_46;
      }
      v62 = 0;
      v34 = v61;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v62);
      v69 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v68, L"toast", 6u, 5u);
      appended = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD ***))(*(_DWORD *)v34 + 24))(
                           *(_DWORD *)(*(_DWORD *)v34 + 24),
                           v34,
                           v69,
                           &v62);
      if ( (int)appended < 0 )
      {
        v35 = 239;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          v35,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          appended,
          (unsigned int)v45,
          v49,
          (int)v51);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v62);
        goto LABEL_45;
      }
      v36 = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(v59, 0);
      appended = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
                   L"launch",
                   v62,
                   v36,
                   v45,
                   (const unsigned __int16 *)v49,
                   v51);
      if ( (int)appended < 0 )
      {
        v35 = 240;
        goto LABEL_44;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v62);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v61);
      WindowsDeleteString(v59);
    }
    appended = 0;
    goto LABEL_49;
  }
  wil::details::in1diag3::Return_Hr(
    195,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v13,
    (unsigned int)v42,
    v46,
    (int)v50);
  return appended;
}
