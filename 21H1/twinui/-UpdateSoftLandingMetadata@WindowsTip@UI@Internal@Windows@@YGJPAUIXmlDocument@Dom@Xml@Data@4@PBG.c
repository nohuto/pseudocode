/*
 * XREFs of ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1111W4SoftLandingTemplateType@SoftLanding@234@PAUHWND__@@PBUtagRECT@@411111111_N5@Z @ 0x1014C465
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@11PAUIToastNotificationManagerStatics@Notifications@24@PAUHWND__@@PAUtagRECT@@411ABUSOFTLANDING_BUTTON@6234@51111_N6PAPAUIToastNotification@924@@Z @ 0x1014B903 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020ED64 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlNode@Dom@Xml@Data@4@PBG1@Z @ 0x1039B0C9 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlNode@Dom@Xml@Data@4@PBG1@Z.c)
 */

void *__fastcall Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _DWORD *a9,
        _DWORD *a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        unsigned __int8 a19,
        unsigned __int8 a20)
{
  _DWORD *v21; // esi
  int *v22; // eax
  void *v23; // eax
  void *v24; // esi
  int v25; // edi
  int v26; // edx
  int v27; // edx
  size_t v29; // [esp-4h] [ebp-14CCh]
  const char *v30; // [esp+4h] [ebp-14C4h]
  const unsigned __int16 *v31; // [esp+8h] [ebp-14C0h]
  int v33; // [esp+48h] [ebp-1480h] BYREF
  HSTRING string; // [esp+4Ch] [ebp-147Ch] BYREF
  int v35; // [esp+50h] [ebp-1478h] BYREF
  int v36; // [esp+54h] [ebp-1474h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+58h] [ebp-1470h] BYREF
  int v38; // [esp+6Ch] [ebp-145Ch]
  unsigned __int16 v39[2602]; // [esp+70h] [ebp-1458h] BYREF
  int retaddr; // [esp+14CCh] [ebp+4h]

  v33 = 0;
  v21 = (_DWORD *)*a1;
  v22 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v33);
  v23 = (void *)((int (__thiscall *)(_DWORD, _DWORD *, GUID *, int *))*v21)(
                  *v21,
                  a1,
                  &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
                  v22);
  v24 = v23;
  if ( (int)v23 >= 0 )
  {
    v36 = 0;
    v25 = v33;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
    v38 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"toast", 6u, 5u);
    v24 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v25 + 24))(
                    *(_DWORD *)(*(_DWORD *)v25 + 24),
                    v25,
                    v38,
                    &v36);
    if ( (int)v24 < 0 )
    {
      v26 = 270;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v26,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v24,
        HIDWORD(v29),
        v30,
        (int)v31);
LABEL_18:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
      goto LABEL_19;
    }
    LODWORD(v29) = 5200;
    memset(v39, 0, v29);
    v24 = (void *)StringCchPrintfW(
                    v39,
                    0xA28u,
                    L"<softLanding campaignId=\"%s\" contentId=\"%s\" itemPath=\"%s\" template=\"%d\" hwnd=\"0x%p\" rect=\""
                     "%d,%d,%d,%d\" weight=\"%d,%d,%d,%d\" anchorUri=\"%s\" anchorText=\"%s\" button1Uri=\"%s\" button2Ur"
                     "i=\"%s\" label1=\"%s\" label2=\"%s\" rating=\"%s\" subtitle=\"%s\" imgBgColor=\"%s\" imageMargin=\""
                     "%s\" isUserInteractionRequiredForDismissal=\"%d\" isImageQualifiedForLightTheme=\"%d\"/>",
                    a2,
                    a3,
                    a4,
                    a7,
                    a8,
                    *a9,
                    a9[1],
                    a9[2],
                    a9[3],
                    *a10,
                    a10[1],
                    a10[2],
                    a10[3],
                    a11,
                    a12,
                    a5,
                    a6,
                    a13,
                    a14,
                    a15,
                    a16,
                    a17,
                    a18,
                    a19,
                    a20);
    if ( (int)v24 < 0 )
    {
      v26 = 278;
      goto LABEL_9;
    }
    v24 = (void *)Windows::Internal::UI::WindowsTip::SetNodeAttribute(
                    (Windows::Internal::UI::WindowsTip *)v39,
                    (struct Windows::Data::Xml::Dom::IXmlNode *)HIDWORD(v29),
                    (const unsigned __int16 *)v30,
                    v31);
    if ( (int)v24 < 0 )
    {
      v26 = 280;
      goto LABEL_9;
    }
    string = 0;
    v35 = 0;
    v24 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(&v35);
    if ( (int)v24 >= 0 )
    {
      v24 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v35 + 24))(
                      *(_DWORD *)(*(_DWORD *)v35 + 24),
                      v35,
                      &string);
      if ( (int)v24 >= 0 )
      {
        v24 = 0;
LABEL_16:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
        if ( string )
          WindowsDeleteString(string);
        goto LABEL_18;
      }
      v27 = 285;
    }
    else
    {
      v27 = 284;
    }
    wil::details::in1diag3::Return_Hr(
      v27,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v24,
      HIDWORD(v29),
      v30,
      (int)v31);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    268,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v23,
    HIDWORD(v29),
    v30,
    (int)v31);
LABEL_19:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
  return v24;
}
