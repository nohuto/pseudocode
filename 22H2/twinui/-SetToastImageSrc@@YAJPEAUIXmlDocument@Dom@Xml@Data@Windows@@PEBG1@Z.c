/*
 * XREFs of ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1803BF870
 * Callers:
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803C01A8 (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003F944 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180043140 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180185670 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$?0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z @ 0x1802EB3F4 (--$-0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x1802EB4A4 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EB604 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x1803BDB9C (-CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1803BED64 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 */

__int64 __fastcall SetToastImageSrc(struct Windows::Data::Xml::Dom::IXmlDocument *a1, size_t *a2, const WCHAR *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HSTRING *v8; // rax
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  const unsigned __int16 (*v15)[4]; // rdx
  HSTRING *v16; // rax
  int appended; // eax
  __int64 v18; // rdx
  struct Windows::Data::Xml::Dom::IXmlNode *v19; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode **v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode *v26; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v27; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+90h] [rbp-70h]
  unsigned __int16 v37[8]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t v38; // [rsp+B0h] [rbp-50h]
  _BYTE v39[510]; // [rsp+B2h] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v38 = aFile[8];
  *(_OWORD *)v37 = *(_OWORD *)L"file:///";
  memset_0(v39, 0, 0x1F6uLL);
  v6 = StringCchCatW(v37, 260LL, a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v8 = Windows::Internal::StringReference::StringReference((HSTRING *)&string, L"image");
    v9 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))(*(_QWORD *)a1 + 128LL))(
           a1,
           *v8,
           &v29);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA6,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      return v7;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 48LL))(v29, &v31) >= 0 && v31 )
    {
      v26 = 0LL;
      v10 = v29;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v10 + 56LL))(
              v10,
              0LL,
              &v26);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAB,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v11);
LABEL_28:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        goto LABEL_31;
      }
      v28 = 0LL;
      v12 = v26;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      v13 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64 *))(*(_QWORD *)v12 + 128LL))(
              v12,
              &v28);
      v7 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAE,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v13);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        goto LABEL_28;
      }
      v27 = 0LL;
      v14 = v28;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      v16 = Windows::Internal::StringReference::StringReference((HSTRING *)&string, v15);
      appended = (*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v14 + 64LL))(
                   v14,
                   *v16,
                   &v27);
      v7 = appended;
      if ( appended < 0 )
      {
        v18 = 177LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)appended);
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        goto LABEL_27;
      }
      v19 = v27;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&string,
        (const WCHAR *)v37);
      appended = CreateAndAppendTextNode((HSTRING)string.Reserved.Reserved1, v19, v20);
      v7 = appended;
      if ( appended < 0 )
      {
        v18 = 178LL;
        goto LABEL_15;
      }
      v30 = 0LL;
      v21 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
              &v26,
              &v30);
      v7 = v21;
      if ( v21 < 0 )
      {
        v22 = 181LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        goto LABEL_26;
      }
      v23 = v30;
      v36 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"appLogoOverride", 0x10u, 0xFu);
      v24 = v36;
      v34 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, L"placement", 0xAu, 9u);
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v23 + 64LL))(v23, v34, v24);
      v7 = v21;
      if ( v21 < 0 )
      {
        v22 = 182LL;
        goto LABEL_25;
      }
      if ( a3 )
      {
        if ( (int)StringCchLengthW((const unsigned __int16 *)a3, 0x7FFFFFFFuLL, &v32) >= 0 )
        {
          if ( v32 )
          {
            v21 = SetNodeAttribute(v26, (const WCHAR *)L"alt", a3);
            v7 = v21;
            if ( v21 < 0 )
            {
              v22 = 187LL;
              goto LABEL_25;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    v7 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA2,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
