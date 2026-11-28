/*
 * XREFs of ?UpdateSoftLandingMetadata@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PAUHWND__@@PBUtagRECT@@41111111@Z @ 0x103A0798
 * Callers:
 *     ?CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING__@@PAUIToastNotificationManagerStatics@Notifications@35@PAUHWND__@@PAUtagRECT@@411PAUSOFTLANDING_BUTTON@2345@5111PAPAUIToastNotification@835@@Z @ 0x1039EB40 (-CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020ED64 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QAE@AAY05$$CBG@Z @ 0x102FC2CD (--$-0$05@StringReference@Internal@Windows@@QAE@AAY05$$CBG@Z.c)
 *     ?SetNodeAttribute@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PBG1@Z @ 0x1039F713 (-SetNodeAttribute@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PBG1@Z.c)
 */

void *__fastcall UpdateSoftLandingMetadata(
        _DWORD **a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7,
        _DWORD *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15)
{
  void *v16; // eax
  void *v17; // esi
  int v18; // edi
  HSTRING *v19; // eax
  int v20; // edx
  int v21; // edx
  size_t v23; // [esp-4h] [ebp-EB0h]
  const char *v24; // [esp+4h] [ebp-EA8h]
  int v25; // [esp+8h] [ebp-EA4h]
  HSTRING string; // [esp+40h] [ebp-E6Ch] BYREF
  int v28; // [esp+44h] [ebp-E68h] BYREF
  int v29; // [esp+48h] [ebp-E64h] BYREF
  _DWORD **v30; // [esp+4Ch] [ebp-E60h] BYREF
  HSTRING v31; // [esp+50h] [ebp-E5Ch] BYREF
  unsigned __int16 v32[1822]; // [esp+68h] [ebp-E44h] BYREF
  int retaddr; // [esp+EB0h] [ebp+4h]

  v29 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  v16 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
                  **a1,
                  a1,
                  &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
                  &v29);
  v17 = v16;
  if ( (int)v16 >= 0 )
  {
    v30 = 0;
    v18 = v29;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
    v19 = Windows::Internal::StringReference::StringReference(&v31, L"toast");
    v17 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, _DWORD ***))(*(_DWORD *)v18 + 24))(
                    *(_DWORD *)(*(_DWORD *)v18 + 24),
                    v18,
                    *v19,
                    &v30);
    if ( (int)v17 < 0 )
    {
      v20 = 323;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v20,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v17,
        HIDWORD(v23),
        v24,
        v25);
LABEL_18:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
      goto LABEL_19;
    }
    LODWORD(v23) = 3640;
    memset(v32, 0, v23);
    v17 = (void *)StringCchPrintfW(
                    v32,
                    0x71Cu,
                    L"<softLanding campaignId=\"%s\" template=\"%d\" hwnd=\"0x%p\" rect=\"%d,%d,%d,%d\" weight=\"%d,%d,%d,"
                     "%d\" anchorUri=\"%s\" anchorText=\"%s\" button1Uri=\"%s\" button2Uri=\"%s\" label1=\"%s\" label2=\""
                     "%s\" rating=\"%s\" subtitle=\"%s\" imgBgColor=\"%s\"/>",
                    a2,
                    a5,
                    a6,
                    *a7,
                    a7[1],
                    a7[2],
                    a7[3],
                    *a8,
                    a8[1],
                    a8[2],
                    a8[3],
                    a9,
                    a10,
                    a3,
                    a4,
                    a11,
                    a12,
                    a13,
                    a14,
                    a15);
    if ( (int)v17 < 0 )
    {
      v20 = 331;
      goto LABEL_9;
    }
    v17 = SetNodeAttribute(
            (const WCHAR *)L"hint-softlanding",
            v30,
            (struct Windows::Data::Xml::Dom::IXmlNode *)v32,
            (const unsigned __int16 *)HIDWORD(v23),
            (const unsigned __int16 *)v24);
    if ( (int)v17 < 0 )
    {
      v20 = 333;
      goto LABEL_9;
    }
    string = 0;
    v28 = 0;
    v17 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                    &v30,
                    &v28);
    if ( (int)v17 >= 0 )
    {
      v17 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v28 + 24))(
                      *(_DWORD *)(*(_DWORD *)v28 + 24),
                      v28,
                      &string);
      if ( (int)v17 >= 0 )
      {
        v17 = 0;
LABEL_16:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
        if ( string )
          WindowsDeleteString(string);
        goto LABEL_18;
      }
      v21 = 338;
    }
    else
    {
      v21 = 337;
    }
    wil::details::in1diag3::Return_Hr(
      v21,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v17,
      HIDWORD(v23),
      v24,
      v25);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    321,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v16,
    HIDWORD(v23),
    v24,
    v25);
LABEL_19:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  return v17;
}
