/*
 * XREFs of ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x1803BADE4
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803BCDA0 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003FCD4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801875D0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801CAE94 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802ED7C4 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@4@PEAPEAU67894@@Z @ 0x1803B4B7C (-CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803BA508 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastImageSrc(
        Windows::Internal::UI::WindowsTip *this,
        size_t *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  Windows::Internal::UI::WindowsTip *v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int appended; // eax
  unsigned int v16; // r8d
  __int64 v17; // rdx
  HSTRING v18; // rbx
  HSTRING_HEADER *v19; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v20; // r8
  struct Windows::Data::Xml::Dom::IXmlNode **v21; // r9
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rbx
  const unsigned __int16 *v26; // r9
  Windows::Internal::UI::WindowsTip *v28; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v29; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h]
  HSTRING_HEADER v37; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h]
  WCHAR sourceString[9]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v40[510]; // [rsp+B2h] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  wcscpy((wchar_t *)sourceString, L"file:///");
  memset_0(v40, 0, 0x1F6uLL);
  v7 = StringCchCatW((unsigned __int16 *)sourceString, 260LL, a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"image", 6u, 5u);
    v9 = (*(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64, __int64 *))(*(_QWORD *)this + 128LL))(
           this,
           v36,
           &v31);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v9);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      return v8;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 48LL))(v31, &v33) >= 0 && v33 )
    {
      v28 = 0LL;
      v10 = v31;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v10 + 56LL))(
              v10,
              0LL,
              &v28);
      v8 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9F,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v11);
LABEL_28:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        goto LABEL_31;
      }
      v30 = 0LL;
      v12 = v28;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      v13 = (*(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip *, __int64 *))(*(_QWORD *)v12 + 128LL))(
              v12,
              &v30);
      v8 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA2,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v13);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        goto LABEL_28;
      }
      v29 = 0LL;
      v14 = v30;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v36 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"src", 4u, 3u);
      appended = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v14 + 64LL))(v14, v36, &v29);
      v8 = appended;
      if ( appended < 0 )
      {
        v17 = 165LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)appended);
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        goto LABEL_27;
      }
      v18 = v29;
      v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, sourceString, v16);
      appended = Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode(
                   (Windows::Internal::UI::WindowsTip *)v19[1].Reserved.Reserved1,
                   v18,
                   v20,
                   v21);
      v8 = appended;
      if ( appended < 0 )
      {
        v17 = 166LL;
        goto LABEL_15;
      }
      v32 = 0LL;
      v22 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
              &v28,
              &v32);
      v8 = v22;
      if ( v22 < 0 )
      {
        v23 = 169LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        goto LABEL_26;
      }
      v24 = v32;
      v36 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"appLogoOverride", 0x10u, 0xFu);
      v25 = v36;
      v38 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v37, L"placement", 0xAu, 9u);
      v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v24 + 64LL))(v24, v38, v25);
      v8 = v22;
      if ( v22 < 0 )
      {
        v23 = 170LL;
        goto LABEL_25;
      }
      if ( a3 )
      {
        if ( (int)StringCchLengthW((const unsigned __int16 *)a3, 0x7FFFFFFFuLL, &v34) >= 0 )
        {
          if ( v34 )
          {
            v22 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(v28, (const WCHAR *)L"alt", a3, v26);
            v8 = v22;
            if ( v22 < 0 )
            {
              v23 = 175LL;
              goto LABEL_25;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    }
    v8 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x96,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
