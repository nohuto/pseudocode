/*
 * XREFs of ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1803BA80C
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1803B2B7C (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003FC98 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800E5AD0 (_alloca_probe.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C2A2C (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803B82E8 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int *a9,
        int *a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        unsigned __int8 a19,
        unsigned __int8 a20)
{
  int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rdx
  const unsigned __int16 *v29; // r9
  int v30; // eax
  __int64 v31; // rdx
  int v34; // [rsp+40h] [rbp-120h]
  int v35; // [rsp+48h] [rbp-118h]
  int v36; // [rsp+50h] [rbp-110h]
  int v37; // [rsp+58h] [rbp-108h]
  int v38; // [rsp+60h] [rbp-100h]
  int v39; // [rsp+68h] [rbp-F8h]
  int v40; // [rsp+70h] [rbp-F0h]
  int v41; // [rsp+78h] [rbp-E8h]
  int v42; // [rsp+D0h] [rbp-90h]
  int v43; // [rsp+D8h] [rbp-88h]
  Windows::Internal::UI::WindowsTip *v44; // [rsp+E0h] [rbp-80h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-78h] BYREF
  __int64 v46; // [rsp+F0h] [rbp-70h] BYREF
  HSTRING string; // [rsp+F8h] [rbp-68h] BYREF
  __int64 v48; // [rsp+100h] [rbp-60h]
  __int64 v49; // [rsp+108h] [rbp-58h]
  __int64 v50; // [rsp+110h] [rbp-50h]
  __int64 v51; // [rsp+118h] [rbp-48h]
  __int64 v52; // [rsp+120h] [rbp-40h]
  __int64 v53; // [rsp+128h] [rbp-38h]
  __int64 v54; // [rsp+130h] [rbp-30h]
  __int64 v55; // [rsp+138h] [rbp-28h]
  __int64 v56; // [rsp+140h] [rbp-20h]
  __int64 v57; // [rsp+148h] [rbp-18h]
  HSTRING_HEADER hstringHeader; // [rsp+150h] [rbp-10h] BYREF
  __int64 v59; // [rsp+168h] [rbp+8h]
  unsigned __int16 v60[2600]; // [rsp+170h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1618h] [rbp+14B8h]

  v45 = 0LL;
  v54 = a6;
  v57 = a8;
  v56 = a11;
  v55 = a12;
  v53 = a13;
  v52 = a14;
  v51 = a15;
  v50 = a16;
  v49 = a17;
  v48 = a18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  v24 = (**a1)(a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v45);
  v25 = v24;
  if ( v24 >= 0 )
  {
    v44 = 0LL;
    v26 = v45;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    v59 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
    v27 = (*(__int64 (__fastcall **)(__int64, __int64, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v26 + 48LL))(
            v26,
            v59,
            &v44);
    v25 = v27;
    if ( v27 < 0 )
    {
      v28 = 270LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v27);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      goto LABEL_19;
    }
    memset_0(v60, 0, sizeof(v60));
    v43 = a20;
    v42 = a19;
    v41 = a10[3];
    v40 = a10[2];
    v39 = a10[1];
    v38 = *a10;
    v37 = a9[3];
    v36 = a9[2];
    v35 = a9[1];
    v34 = *a9;
    v27 = StringCchPrintfW(
            v60,
            0xA28uLL,
            (size_t *)L"<softLanding campaignId=\"%s\" contentId=\"%s\" itemPath=\"%s\" template=\"%d\" hwnd=\"0x%p\" rect"
                       "=\"%d,%d,%d,%d\" weight=\"%d,%d,%d,%d\" anchorUri=\"%s\" anchorText=\"%s\" button1Uri=\"%s\" butt"
                       "on2Uri=\"%s\" label1=\"%s\" label2=\"%s\" rating=\"%s\" subtitle=\"%s\" imgBgColor=\"%s\" imageMa"
                       "rgin=\"%s\" isUserInteractionRequiredForDismissal=\"%d\" isImageQualifiedForLightTheme=\"%d\"/>",
            a2,
            a3,
            a4,
            a7,
            v57,
            v34,
            v35,
            v36,
            v37,
            v38,
            v39,
            v40,
            v41,
            v56,
            v55,
            a5,
            v54,
            v53,
            v52,
            v51,
            v50,
            v49,
            v48,
            v42,
            v43);
    v25 = v27;
    if ( v27 < 0 )
    {
      v28 = 278LL;
      goto LABEL_9;
    }
    v27 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(
            v44,
            (const WCHAR *)L"hint-softlanding",
            (const WCHAR *)v60,
            v29);
    v25 = v27;
    if ( v27 < 0 )
    {
      v28 = 280LL;
      goto LABEL_9;
    }
    string = 0LL;
    v46 = 0LL;
    v30 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
            &v44,
            &v46);
    v25 = v30;
    if ( v30 >= 0 )
    {
      v30 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v46 + 48LL))(v46, &string);
      v25 = v30;
      if ( v30 >= 0 )
      {
        v25 = 0;
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        if ( string )
          WindowsDeleteString(string);
        goto LABEL_18;
      }
      v31 = 285LL;
    }
    else
    {
      v31 = 284LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v30);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10C,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v24);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  return v25;
}
