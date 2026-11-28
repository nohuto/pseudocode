/*
 * XREFs of ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803BAB80
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1803B2B7C (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180185670 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1803B2890 (-CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x1803B295C (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B82E8 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@3@Z @ 0x1803B8650 (-SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLAND.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B8BC4 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x1803B8FB0 (-SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
        Windows::Internal::UI::WindowsTip *this,
        HSTRING *a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::Data::Xml::Dom::IXmlDocument *a5,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a6)
{
  HSTRING v8; // rdi
  HSTRING v9; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING v11; // rcx
  const unsigned __int16 *v12; // r12
  WCHAR *v13; // rax
  HSTRING v14; // rcx
  unsigned __int16 *v15; // r13
  struct Windows::Data::Xml::Dom::IXmlDocument *v16; // rdx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rbx
  unsigned int v23; // edi
  int appended; // eax
  __int64 v25; // rdx
  int v26; // eax
  unsigned int v27; // r8d
  HSTRING v28; // rbx
  HSTRING_HEADER *v29; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v30; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v31; // r9
  __int64 v32; // rbx
  int v33; // eax
  unsigned int v34; // r8d
  int v35; // eax
  const unsigned __int16 *v36; // r9
  HSTRING v37; // r12
  HSTRING v38; // rbx
  HSTRING_HEADER *v39; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v40; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v41; // r9
  const unsigned __int16 *v42; // rdi
  const unsigned __int16 *v43; // rbx
  Windows::Internal::UI::WindowsTip *v44; // rax
  int v45; // eax
  int v46; // eax
  HSTRING v47; // rbx
  int v48; // eax
  __int64 v49; // rdx
  const WCHAR *v50; // rax
  const unsigned __int16 *v51; // r9
  HSTRING v53; // [rsp+30h] [rbp-79h] BYREF
  Windows::Internal::UI::WindowsTip *v54; // [rsp+38h] [rbp-71h] BYREF
  HSTRING v55; // [rsp+40h] [rbp-69h] BYREF
  __int64 v56; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v57; // [rsp+50h] [rbp-59h] BYREF
  HSTRING v58; // [rsp+58h] [rbp-51h]
  const WCHAR *v59; // [rsp+60h] [rbp-49h] BYREF
  unsigned __int16 *v60; // [rsp+68h] [rbp-41h]
  HSTRING string; // [rsp+70h] [rbp-39h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v62; // [rsp+78h] [rbp-31h]
  struct Windows::Data::Xml::Dom::IXmlDocument *v63; // [rsp+80h] [rbp-29h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-21h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  v63 = a5;
  string = a4;
  v8 = a3;
  v9 = *a2;
  v58 = a3;
  v62 = a6;
  StringRawBuffer = WindowsGetStringRawBuffer(v9, 0LL);
  v11 = a2[1];
  v12 = (const unsigned __int16 *)StringRawBuffer;
  v59 = StringRawBuffer;
  v13 = (WCHAR *)WindowsGetStringRawBuffer(v11, 0LL);
  v14 = a2[2];
  v55 = (HSTRING)v13;
  v15 = (unsigned __int16 *)WindowsGetStringRawBuffer(v14, 0LL);
  v60 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[3], 0LL);
  v17 = Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(this, v16);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v56 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    v65 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    v19 = (*(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(*(_QWORD *)this + 128LL))(
            this,
            v65,
            &v56);
    v18 = v19;
    if ( v19 < 0 )
    {
      v20 = 198LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v19);
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
      return v18;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v56 + 48LL))(v56, &v57);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC7,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v21);
      goto LABEL_22;
    }
    if ( v57 )
    {
      v22 = v56;
      v23 = 0;
      v53 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v22 + 56LL))(v22, 0LL, &v53);
      v18 = appended;
      if ( appended < 0 )
      {
        v25 = 203LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)appended);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        goto LABEL_48;
      }
      v26 = StringCchLengthW(v12, 0x7FFFFFFFuLL, (unsigned __int64 *)&v54);
      if ( v26 >= 0 )
      {
        if ( v54 )
        {
          v28 = v53;
          v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v59, v27);
          appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                       (Windows::Internal::UI::WindowsTip *)v29[1].Reserved.Reserved1,
                       v28,
                       v30,
                       v31);
          v18 = appended;
          if ( appended < 0 )
          {
            v25 = 207LL;
            goto LABEL_30;
          }
          v23 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xCD,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v26);
      }
      if ( v57 > v23 )
      {
        v32 = v56;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v32 + 56LL))(v32, v23, &v53);
        v18 = appended;
        if ( appended < 0 )
        {
          v25 = 213LL;
          goto LABEL_30;
        }
        v33 = StringCchLengthW((const unsigned __int16 *)v55, 0x7FFFFFFFuLL, (unsigned __int64 *)&v54);
        if ( v33 >= 0 )
        {
          if ( v54 )
          {
            v38 = v53;
            v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&v55,
                    v34);
            appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                         (Windows::Internal::UI::WindowsTip *)v39[1].Reserved.Reserved1,
                         v38,
                         v40,
                         v41);
            v18 = appended;
            if ( appended < 0 )
            {
              v25 = 217LL;
              goto LABEL_30;
            }
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xD7,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v33);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
      v8 = v58;
    }
LABEL_22:
    v35 = StringCchLengthW(v15, 0x104uLL, (unsigned __int64 *)&v54);
    if ( v35 >= 0 )
    {
      if ( v54 )
      {
        v19 = Windows::Internal::UI::WindowsTip::SetToastImageSrc(this, (size_t *)v15, (const WCHAR *)v60, v36);
        v18 = v19;
        if ( v19 < 0 )
        {
          v20 = 224LL;
          goto LABEL_26;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDE,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v35);
    }
    v37 = string;
    v19 = Windows::Internal::UI::WindowsTip::SetToastActions(
            this,
            v63,
            v62,
            (const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)a2,
            v8,
            string);
    v18 = v19;
    if ( v19 < 0 )
    {
      v20 = 227LL;
      goto LABEL_26;
    }
    if ( *((_DWORD *)a2 + 10) <= 1u )
    {
      WindowsDeleteString(0LL);
      v55 = 0LL;
      v42 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v37, 0LL);
      v43 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2[4], 0LL);
      v44 = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(v58, 0LL);
      v45 = Windows::Internal::UI::WindowsTip::CreateActionString(v44, v43, v42, &v55);
      v18 = v45;
      if ( v45 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE9,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v45);
LABEL_45:
        WindowsDeleteString(v55);
        goto LABEL_48;
      }
      v53 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
      v46 = (**(__int64 (__fastcall ***)(Windows::Internal::UI::WindowsTip *, GUID *, HSTRING *))this)(
              this,
              &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
              &v53);
      v18 = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xED,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v46);
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        goto LABEL_45;
      }
      v54 = 0LL;
      v47 = v53;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
      v65 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
      v48 = (*(__int64 (__fastcall **)(HSTRING, __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v47 + 48LL))(
              v47,
              v65,
              &v54);
      v18 = v48;
      if ( v48 < 0 )
      {
        v49 = 239LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v49,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v48);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
        goto LABEL_44;
      }
      v50 = WindowsGetStringRawBuffer(v55, 0LL);
      v48 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(v54, L"launch", v50, v51);
      v18 = v48;
      if ( v48 < 0 )
      {
        v49 = 240LL;
        goto LABEL_43;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
      WindowsDeleteString(v55);
    }
    v18 = 0;
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC3,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v17);
  return v18;
}
