/*
 * XREFs of ?UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PAUHSTRING__@@_N@Z @ 0x103A0A37
 * Callers:
 *     ?CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING__@@PAUIToastNotificationManagerStatics@Notifications@35@PAUHWND__@@PAUtagRECT@@411PAUSOFTLANDING_BUTTON@2345@5111PAPAUIToastNotification@835@@Z @ 0x1039EB40 (-CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x101BDA79 (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIXmlDocument@Dom@Xml@Data@1@@Z @ 0x10211764 (--$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QAE@AAY04$$CBG@Z @ 0x102FC299 (--$-0$04@StringReference@Internal@Windows@@QAE@AAY04$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QAE@AAY05$$CBG@Z @ 0x102FC2CD (--$-0$05@StringReference@Internal@Windows@@QAE@AAY05$$CBG@Z.c)
 *     ?CreateAndAppendTextNode@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@Windows@@PAPAU23456@@Z @ 0x1039EA27 (-CreateAndAppendTextNode@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@Windows@@PAPAU23456@@Z.c)
 *     ?SetNodeAttribute@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PBG1@Z @ 0x1039F713 (-SetNodeAttribute@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PBG1@Z.c)
 *     ?SetToastActions@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1039F947 (-SetToastActions@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z @ 0x103A0218 (-SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103A05A7 (-SetToastTemplateToToastGeneric@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 */

void *__userpurge UpdateToastTemplateWithData@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a4,
        HSTRING a5,
        bool a6)
{
  _DWORD **v7; // ebx
  const WCHAR *StringRawBuffer; // eax
  unsigned __int16 *v9; // edi
  void *v10; // eax
  void *appended; // esi
  HSTRING *v12; // eax
  int v13; // edx
  void *v14; // eax
  int v15; // edi
  unsigned int v16; // ebx
  int v17; // edx
  const WCHAR *v18; // edi
  void *v19; // eax
  int v20; // esi
  HSTRING v21; // ecx
  int v22; // edi
  void *v23; // eax
  void *v24; // eax
  int v25; // esi
  HSTRING v26; // ecx
  void *v27; // eax
  HSTRING v28; // esi
  void *v29; // eax
  PCWSTR v30; // edi
  int v31; // edx
  _DWORD **v32; // esi
  _DWORD **v33; // edi
  HSTRING v34; // esi
  const WCHAR *v35; // eax
  _DWORD **v36; // edi
  HSTRING v37; // esi
  const WCHAR *v38; // eax
  _DWORD **v39; // edi
  HSTRING v40; // esi
  void *v41; // eax
  void *v42; // eax
  void *v43; // eax
  int v44; // edi
  HSTRING *v45; // eax
  int v46; // edx
  struct Windows::Data::Xml::Dom::IXmlNode *v47; // eax
  HSTRING v49; // [esp-8h] [ebp-198h]
  struct Windows::Data::Xml::Dom::IXmlNode *v50; // [esp+0h] [ebp-190h]
  const unsigned __int16 *v51; // [esp+0h] [ebp-190h]
  char *v52; // [esp+4h] [ebp-18Ch]
  const char *v53; // [esp+4h] [ebp-18Ch]
  int v54; // [esp+8h] [ebp-188h]
  PCWSTR v56; // [esp+10h] [ebp-180h]
  struct Windows::Data::Xml::Dom::IXmlDocument *v57; // [esp+14h] [ebp-17Ch]
  unsigned __int16 *v58; // [esp+18h] [ebp-178h]
  const WCHAR *v60; // [esp+20h] [ebp-170h]
  const WCHAR *v61; // [esp+24h] [ebp-16Ch]
  unsigned int v62; // [esp+2Ch] [ebp-164h] BYREF
  int v63; // [esp+30h] [ebp-160h] BYREF
  int v64; // [esp+34h] [ebp-15Ch] BYREF
  _DWORD **v65; // [esp+38h] [ebp-158h] BYREF
  int v66; // [esp+3Ch] [ebp-154h] BYREF
  HSTRING v67; // [esp+40h] [ebp-150h] BYREF
  PCWSTR sourceString; // [esp+44h] [ebp-14Ch] BYREF
  unsigned __int16 v69[2]; // [esp+48h] [ebp-148h] BYREF
  int v70; // [esp+4Ch] [ebp-144h] BYREF
  _DWORD **v71; // [esp+50h] [ebp-140h] BYREF
  HSTRING v72; // [esp+54h] [ebp-13Ch] BYREF
  HSTRING v73; // [esp+6Ch] [ebp-124h] BYREF
  HSTRING v74; // [esp+84h] [ebp-10Ch] BYREF
  HSTRING v75; // [esp+9Ch] [ebp-F4h] BYREF
  HSTRING v76; // [esp+B4h] [ebp-DCh] BYREF
  HSTRING v77; // [esp+CCh] [ebp-C4h] BYREF
  HSTRING v78; // [esp+E4h] [ebp-ACh] BYREF
  HSTRING v79; // [esp+FCh] [ebp-94h] BYREF
  HSTRING v80; // [esp+114h] [ebp-7Ch] BYREF
  HSTRING v81; // [esp+12Ch] [ebp-64h] BYREF
  HSTRING v82; // [esp+144h] [ebp-4Ch] BYREF
  HSTRING v83; // [esp+15Ch] [ebp-34h] BYREF
  HSTRING v84; // [esp+174h] [ebp-1Ch] BYREF
  void *retaddr; // [esp+194h] [ebp+4h]

  v7 = a2;
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)a1, 0);
  v49 = *(HSTRING *)(a1 + 4);
  sourceString = StringRawBuffer;
  v60 = WindowsGetStringRawBuffer(v49, 0);
  v9 = (unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0);
  v58 = v9;
  v57 = (struct Windows::Data::Xml::Dom::IXmlDocument *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 12), 0);
  v61 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0);
  v56 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 28), 0);
  v10 = SetToastTemplateToToastGeneric(v7);
  appended = v10;
  if ( (int)v10 >= 0 )
  {
    v66 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v66);
    v12 = Windows::Internal::StringReference::StringReference(&v74, L"text");
    appended = (void *)((int (__thiscall *)(_DWORD, _DWORD **, HSTRING, int *))(*v7)[16])((*v7)[16], v7, *v12, &v66);
    if ( (int)appended < 0 )
    {
      v13 = 210;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        v13,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        appended,
        (unsigned int)v50,
        v52,
        v54);
LABEL_77:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v66);
      return appended;
    }
    v14 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v66 + 24))(
                    *(_DWORD *)(*(_DWORD *)v66 + 24),
                    v66,
                    &v62);
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v14,
        (unsigned int)v50,
        v52,
        v54);
      goto LABEL_22;
    }
    if ( v62 )
    {
      v15 = v66;
      v16 = 0;
      v70 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v70);
      appended = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v15 + 28))(
                           *(_DWORD *)(*(_DWORD *)v15 + 28),
                           v15,
                           0,
                           &v70);
      if ( (int)appended < 0 )
      {
        v17 = 215;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          v17,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          appended,
          (unsigned int)v50,
          v52,
          v54);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v70);
        goto LABEL_77;
      }
      v18 = sourceString;
      v19 = (void *)StringCchLengthW(v69, (unsigned int)v50, (unsigned int *)v52);
      if ( (int)v19 >= 0 )
      {
        if ( *(_DWORD *)v69 )
        {
          v20 = v70;
          Windows::Internal::StringReference::_ConstructorHelper(&v84, v18);
          appended = CreateAndAppendTextNode(v20, (int)v84, v21, v50, (struct Windows::Data::Xml::Dom::IXmlNode **)v52);
          if ( (int)appended < 0 )
          {
            v17 = 219;
            goto LABEL_31;
          }
          v16 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v19,
          (unsigned int)v50,
          v52,
          v54);
      }
      if ( v62 > v16 )
      {
        v22 = v66;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v70);
        appended = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v22 + 28))(
                             *(_DWORD *)(*(_DWORD *)v22 + 28),
                             v22,
                             v16,
                             &v70);
        if ( (int)appended < 0 )
        {
          v17 = 225;
          goto LABEL_31;
        }
        v23 = (void *)StringCchLengthW(v69, (unsigned int)v50, (unsigned int *)v52);
        if ( (int)v23 >= 0 )
        {
          if ( *(_DWORD *)v69 )
          {
            v25 = v70;
            Windows::Internal::StringReference::_ConstructorHelper(&v83, v60);
            appended = CreateAndAppendTextNode(
                         v25,
                         (int)v83,
                         v26,
                         v50,
                         (struct Windows::Data::Xml::Dom::IXmlNode **)v52);
            if ( (int)appended < 0 )
            {
              v17 = 229;
              goto LABEL_31;
            }
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v23,
            (unsigned int)v50,
            v52,
            v54);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v70);
      v7 = a2;
      v9 = v58;
    }
LABEL_22:
    v24 = (void *)StringCchLengthW(v69, (unsigned int)v50, (unsigned int *)v52);
    if ( (int)v24 >= 0 )
    {
      if ( *(_DWORD *)v69 )
      {
        appended = SetToastImageSrc(v9, (int)v7, v57, (const unsigned __int16 *)v50, (const unsigned __int16 *)v52);
        if ( (int)appended < 0 )
        {
          v13 = 236;
          goto LABEL_27;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v24,
        (unsigned int)v50,
        v52,
        v54);
    }
    if ( (_BYTE)a4 )
    {
      appended = SetToastActions(v7);
      if ( (int)appended < 0 )
      {
        v13 = 242;
        goto LABEL_27;
      }
    }
    v27 = (void *)StringCchLengthW(v69, (unsigned int)v50, (unsigned int *)v52);
    if ( (int)v27 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v27,
        (unsigned int)v51,
        v53,
        v54);
LABEL_76:
      appended = 0;
      goto LABEL_77;
    }
    if ( !*(_DWORD *)v69 || WindowsIsStringEmpty((HSTRING)a3) )
      goto LABEL_76;
    sourceString = 0;
    v28 = *Windows::Internal::StringReference::StringReference(&v73, L"Windows.Data.Xml.Dom.XmlDocument");
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&sourceString);
    v29 = (void *)Windows::Foundation::ActivateInstance<Windows::Data::Xml::Dom::IXmlDocument>(
                    &sourceString,
                    (int)v28,
                    (int)v7);
    appended = v29;
    if ( (int)v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        262,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v29,
        (unsigned int)v51,
        v53,
        v54);
LABEL_72:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&sourceString);
      goto LABEL_77;
    }
    v71 = 0;
    v30 = sourceString;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v71);
    Windows::Internal::StringReference::_ConstructorHelper(&v82, (PCWSTR)L"LaunchDetails");
    appended = (void *)(*(int (__thiscall **)(_DWORD, PCWSTR, HSTRING, _DWORD ***))(*(_DWORD *)v30 + 36))(
                         *(_DWORD *)(*(_DWORD *)v30 + 36),
                         v30,
                         v82,
                         &v71);
    if ( (int)appended >= 0 )
    {
      v32 = v71;
      Windows::Internal::StringReference::_ConstructorHelper(&v81, L"creativeId");
      appended = (void *)((int (__thiscall *)(_DWORD, _DWORD **, HSTRING, struct Windows::Data::Xml::Dom::IXmlDocument *))(*v32)[8])(
                           (*v32)[8],
                           v32,
                           v81,
                           a3);
      if ( (int)appended >= 0 )
      {
        v33 = v71;
        Windows::Internal::StringReference::_ConstructorHelper(&v80, v61);
        v34 = v80;
        Windows::Internal::StringReference::_ConstructorHelper(&v79, (PCWSTR)L"activationUri");
        appended = (void *)((int (__thiscall *)(_DWORD, _DWORD **, HSTRING, HSTRING))(*v33)[8])(
                             (*v33)[8],
                             v33,
                             v79,
                             v34);
        if ( (int)appended >= 0 )
        {
          v35 = v56;
          if ( !v56 )
            v35 = &pszDefault;
          v36 = v71;
          Windows::Internal::StringReference::_ConstructorHelper(&v78, v35);
          v37 = v78;
          Windows::Internal::StringReference::_ConstructorHelper(&v77, (PCWSTR)L"eventTrackingUri");
          appended = (void *)((int (__thiscall *)(_DWORD, _DWORD **, HSTRING, HSTRING))(*v36)[8])(
                               (*v36)[8],
                               v36,
                               v77,
                               v37);
          if ( (int)appended >= 0 )
          {
            v38 = L"1";
            if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
              v38 = (const WCHAR *)L"0";
            v39 = v71;
            Windows::Internal::StringReference::_ConstructorHelper(&v76, v38);
            v40 = v76;
            Windows::Internal::StringReference::_ConstructorHelper(&v75, (PCWSTR)L"isBubble");
            appended = (void *)((int (__thiscall *)(_DWORD, _DWORD **, HSTRING, HSTRING))(*v39)[8])(
                                 (*v39)[8],
                                 v39,
                                 v75,
                                 v40);
            if ( (int)appended >= 0 )
            {
              v63 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v63);
              v41 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v71)(
                              **v71,
                              v71,
                              &_GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c,
                              &v63);
              appended = v41;
              if ( (int)v41 >= 0 )
              {
                v67 = 0;
                v42 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v63 + 24))(
                                *(_DWORD *)(*(_DWORD *)v63 + 24),
                                v63,
                                &v67);
                appended = v42;
                if ( (int)v42 >= 0 )
                {
                  v64 = 0;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v64);
                  v43 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v7)(
                                  **v7,
                                  v7,
                                  &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
                                  &v64);
                  appended = v43;
                  if ( (int)v43 >= 0 )
                  {
                    v65 = 0;
                    v44 = v64;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v65);
                    v45 = Windows::Internal::StringReference::StringReference(&v72, L"toast");
                    appended = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, _DWORD ***))(*(_DWORD *)v44 + 24))(
                                         *(_DWORD *)(*(_DWORD *)v44 + 24),
                                         v44,
                                         *v45,
                                         &v65);
                    if ( (int)appended >= 0 )
                    {
                      v47 = (struct Windows::Data::Xml::Dom::IXmlNode *)WindowsGetStringRawBuffer(v67, 0);
                      appended = SetNodeAttribute(L"launch", v65, v47, v51, (const unsigned __int16 *)v53);
                      if ( (int)appended >= 0 )
                      {
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v65);
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v64);
                        if ( v67 )
                          WindowsDeleteString(v67);
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v63);
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v71);
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&sourceString);
                        goto LABEL_76;
                      }
                      v46 = 287;
                    }
                    else
                    {
                      v46 = 286;
                    }
                    wil::details::in1diag3::Return_Hr(
                      v46,
                      (int)retaddr,
                      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      appended,
                      (unsigned int)v51,
                      v53,
                      v54);
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v65);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      284,
                      (int)retaddr,
                      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      v43,
                      (unsigned int)v51,
                      v53,
                      v54);
                  }
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v64);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    280,
                    (int)retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                    v42,
                    (unsigned int)v51,
                    v53,
                    v54);
                }
                if ( v67 )
                  WindowsDeleteString(v67);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  278,
                  (int)retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                  v41,
                  (unsigned int)v51,
                  v53,
                  v54);
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v63);
              goto LABEL_71;
            }
            v31 = 274;
          }
          else
          {
            v31 = 272;
          }
        }
        else
        {
          v31 = 266;
        }
      }
      else
      {
        v31 = 265;
      }
    }
    else
    {
      v31 = 264;
    }
    wil::details::in1diag3::Return_Hr(
      v31,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      appended,
      (unsigned int)v51,
      v53,
      v54);
LABEL_71:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v71);
    goto LABEL_72;
  }
  wil::details::in1diag3::Return_Hr(
    207,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v10,
    (unsigned int)v50,
    v52,
    v54);
  return appended;
}
