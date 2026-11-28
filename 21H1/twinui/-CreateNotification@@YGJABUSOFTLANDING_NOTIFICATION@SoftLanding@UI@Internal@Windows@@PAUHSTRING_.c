/*
 * XREFs of ?CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING__@@PAUIToastNotificationManagerStatics@Notifications@35@PAUHWND__@@PAUtagRECT@@411PAUSOFTLANDING_BUTTON@2345@5111PAPAUIToastNotification@835@@Z @ 0x1039EB40
 * Callers:
 *     CreateAndShowNotification__lambda_42aa89ff4082d81941ca17eaeab42549___ @ 0x1014CCB0 (CreateAndShowNotification__lambda_42aa89ff4082d81941ca17eaeab42549___.c)
 *     CreateAndShowNotification__lambda_71cd93e675cedc9cf4b4106d09fc5d8e___ @ 0x1014CE6D (CreateAndShowNotification__lambda_71cd93e675cedc9cf4b4106d09fc5d8e___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z @ 0x101BDAAD (--$-0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z.c)
 *     ??$SetBubblePosition@PBGAAJAAJAAJAAJ@SoftLandingTelemetry@@SGX$$QAPBGAAJ111@Z @ 0x1039627A (--$SetBubblePosition@PBGAAJAAJAAJAAJ@SoftLandingTelemetry@@SGX$$QAPBGAAJ111@Z.c)
 *     ?UriEscapeString@@YGJPAUHSTRING__@@PAPAU1@@Z @ 0x1039DC29 (-UriEscapeString@@YGJPAUHSTRING__@@PAPAU1@@Z.c)
 *     ?SetNotificationIdentity@@YGJPAUIToastNotification@Notifications@UI@Windows@@_NPAUHSTRING__@@@Z @ 0x1039F7C8 (-SetNotificationIdentity@@YGJPAUIToastNotification@Notifications@UI@Windows@@_NPAUHSTRING__@@@Z.c)
 *     ?UpdateSoftLandingMetadata@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PAUHWND__@@PBUtagRECT@@41111111@Z @ 0x103A0798 (-UpdateSoftLandingMetadata@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4SoftLandingTemplateT.c)
 *     ?UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PAUHSTRING__@@_N@Z @ 0x103A0A37 (-UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATI.c)
 */

void *__userpurge CreateNotification@<eax>(
        HSTRING a1@<edx>,
        int a2@<ecx>,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a3,
        HSTRING a4,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a5,
        HWND a6,
        struct tagRECT *a7,
        struct tagRECT *a8,
        const WCHAR *a9,
        const WCHAR *a10,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a11,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a12,
        HSTRING a13,
        HSTRING a14,
        HSTRING a15,
        struct Windows::UI::Notifications::IToastNotification **a16)
{
  int v16; // edi
  bool v17; // zf
  int v18; // esi
  void *updated; // esi
  int v20; // edx
  int *v21; // edi
  bool v22; // bl
  HSTRING *v23; // esi
  int v24; // ecx
  void *v25; // eax
  HSTRING *v26; // ebx
  int v27; // ecx
  void *v28; // eax
  void *v29; // eax
  PCWSTR v30; // edi
  PCWSTR v31; // ebx
  int v32; // esi
  PCWSTR v33; // eax
  HSTRING v34; // esi
  void *ActivationFactory; // eax
  int v36; // edi
  int v37; // edx
  int v38; // eax
  int v40; // [esp-2Ch] [ebp-ACh]
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v41; // [esp-24h] [ebp-A4h]
  PCWSTR v42; // [esp-1Ch] [ebp-9Ch]
  PCWSTR v43; // [esp-18h] [ebp-98h]
  PCWSTR v44; // [esp-14h] [ebp-94h]
  HSTRING v45; // [esp-10h] [ebp-90h]
  HSTRING v46; // [esp-Ch] [ebp-8Ch]
  int v47; // [esp-4h] [ebp-84h]
  HSTRING v48; // [esp+0h] [ebp-80h]
  char *v49; // [esp+4h] [ebp-7Ch]
  int v50; // [esp+8h] [ebp-78h]
  PCWSTR v51; // [esp+24h] [ebp-5Ch]
  PCWSTR v52; // [esp+28h] [ebp-58h]
  HSTRING v53; // [esp+2Ch] [ebp-54h] BYREF
  int v54; // [esp+30h] [ebp-50h]
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v55; // [esp+34h] [ebp-4Ch]
  HSTRING v56; // [esp+38h] [ebp-48h] BYREF
  PCWSTR v57; // [esp+3Ch] [ebp-44h]
  PCWSTR v58; // [esp+40h] [ebp-40h]
  HSTRING v59; // [esp+44h] [ebp-3Ch]
  HSTRING v60; // [esp+48h] [ebp-38h]
  int v61; // [esp+4Ch] [ebp-34h] BYREF
  HSTRING string; // [esp+50h] [ebp-30h]
  PCWSTR StringRawBuffer; // [esp+54h] [ebp-2Ch] BYREF
  HSTRING v64; // [esp+58h] [ebp-28h] BYREF
  int v65; // [esp+5Ch] [ebp-24h] BYREF
  int v66; // [esp+60h] [ebp-20h] BYREF
  HSTRING v67; // [esp+64h] [ebp-1Ch] BYREF
  void *retaddr; // [esp+84h] [ebp+4h]

  string = a1;
  v54 = a2;
  v55 = a5;
  v58 = (PCWSTR)a7;
  StringRawBuffer = a9;
  v57 = a10;
  v60 = (HSTRING)a12;
  v16 = 1;
  v17 = *(_DWORD *)(a2 + 4) == 0;
  v59 = a13;
  if ( v17 || !WindowsGetStringLen(*(HSTRING *)(a2 + 4)) )
  {
    v16 = 0;
    v47 = 4;
  }
  else
  {
    v47 = 5;
  }
  v18 = v47;
  if ( !*(_DWORD *)(v54 + 8) || !WindowsGetStringLen(*(HSTRING *)(v54 + 8)) )
    v16 = v18;
  v65 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v65);
  updated = (void *)(*(int (__thiscall **)(_DWORD, const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *, int, int *))(*(_DWORD *)a3 + 32))(
                      *(_DWORD *)(*(_DWORD *)a3 + 32),
                      a3,
                      v16,
                      &v65);
  if ( (int)updated >= 0 )
  {
    v21 = (int *)v55;
    v22 = a4 && v55 && a6;
    LOBYTE(v64) = v22;
    updated = (void *)UpdateToastTemplateWithData(
                        (struct Windows::Data::Xml::Dom::IXmlDocument *)string,
                        (const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)v64,
                        v48,
                        (bool)v49);
    if ( (int)updated < 0 )
    {
      v20 = 844;
      goto LABEL_54;
    }
    if ( v22 )
    {
      v23 = (HSTRING *)StringRawBuffer;
      v64 = 0;
      v24 = *((_DWORD *)StringRawBuffer + 1);
      if ( v24 )
      {
        v25 = UriEscapeString(v24, &v64);
        if ( (int)v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v25,
            (unsigned int)v48,
            v49,
            v50);
      }
      v26 = (HSTRING *)v57;
      v56 = 0;
      v27 = *((_DWORD *)v57 + 1);
      if ( v27 )
      {
        v28 = UriEscapeString(v27, &v56);
        if ( (int)v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v28,
            (unsigned int)v48,
            v49,
            v50);
      }
      v29 = UriEscapeString((int)v58, &v53);
      if ( (int)v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v29,
          (unsigned int)v48,
          v49,
          v50);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
      SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        (int *)&StringRawBuffer,
        v21,
        v21 + 1,
        v21 + 2,
        v21 + 3);
      v52 = v59 ? WindowsGetStringRawBuffer(v59, 0) : (PCWSTR)L"transparent";
      v30 = &pszDefault;
      v51 = v60 ? WindowsGetStringRawBuffer(v60, 0) : &pszDefault;
      v60 = (HSTRING)(a11 ? WindowsGetStringRawBuffer((HSTRING)a11, 0) : &pszDefault);
      v59 = (HSTRING)(*v26 ? WindowsGetStringRawBuffer(*v26, 0) : &pszDefault);
      v58 = *v23 ? WindowsGetStringRawBuffer(*v23, 0) : &pszDefault;
      v57 = a8 ? WindowsGetStringRawBuffer((HSTRING)a8, 0) : &pszDefault;
      StringRawBuffer = v53 ? WindowsGetStringRawBuffer(v53, 0) : &pszDefault;
      v31 = v56 ? WindowsGetStringRawBuffer(v56, 0) : &pszDefault;
      if ( v64 )
        v30 = WindowsGetStringRawBuffer(v64, 0);
      v32 = v65;
      v46 = v60;
      v45 = v59;
      v44 = v58;
      v43 = v57;
      v42 = StringRawBuffer;
      v41 = v55;
      v40 = *(_DWORD *)(v54 + 20);
      v33 = WindowsGetStringRawBuffer(string, 0);
      updated = (void *)UpdateSoftLandingMetadata(
                          v32,
                          v33,
                          v30,
                          v31,
                          v40,
                          a4,
                          v41,
                          a6,
                          v42,
                          v43,
                          v44,
                          v45,
                          v46,
                          v51,
                          v52);
      if ( (int)updated < 0 )
      {
        v20 = 877;
        goto LABEL_54;
      }
    }
    v61 = 0;
    Windows::Internal::StringReference::StringReference(&v67, L"Windows.UI.Notifications.ToastNotification");
    v34 = v67;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v61);
    ActivationFactory = (void *)RoGetActivationFactory(v34, &_GUID_04124b20_82c6_4229_b109_fd9ed4662b53, &v61);
    updated = ActivationFactory;
    if ( (int)ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        882,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        ActivationFactory,
        (unsigned int)v48,
        v49,
        v50);
LABEL_64:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v61);
      goto LABEL_65;
    }
    v66 = 0;
    v36 = v61;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v66);
    updated = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v36 + 24))(
                        *(_DWORD *)(*(_DWORD *)v36 + 24),
                        v36,
                        v65,
                        &v66);
    if ( (int)updated >= 0 )
    {
      updated = (void *)SetNotificationIdentity(
                          (struct Windows::UI::Notifications::IToastNotification *)string,
                          (bool)v48,
                          (HSTRING)v49);
      if ( (int)updated >= 0 )
      {
        v38 = v66;
        v66 = 0;
        updated = 0;
        *(_DWORD *)a14 = v38;
        goto LABEL_63;
      }
      v37 = 887;
    }
    else
    {
      v37 = 885;
    }
    wil::details::in1diag3::Return_Hr(
      v37,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      updated,
      (unsigned int)v48,
      v49,
      v50);
LABEL_63:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v66);
    goto LABEL_64;
  }
  v20 = 840;
LABEL_54:
  wil::details::in1diag3::Return_Hr(
    v20,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    updated,
    (unsigned int)v48,
    v49,
    v50);
LABEL_65:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v65);
  return updated;
}
