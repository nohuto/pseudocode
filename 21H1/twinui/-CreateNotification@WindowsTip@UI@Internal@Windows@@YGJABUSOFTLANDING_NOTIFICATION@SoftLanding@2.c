/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@11PAUIToastNotificationManagerStatics@Notifications@24@PAUHWND__@@PAUtagRECT@@411ABUSOFTLANDING_BUTTON@6234@51111_N6PAPAUIToastNotification@924@@Z @ 0x1014B903
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_9fd39658b802591a427382bd4234f5b9___ @ 0x1014B4CA (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_9fd39658b802591a427382bd423.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1111W4SoftLandingTemplateType@SoftLanding@234@PAUHWND__@@PBUtagRECT@@411111111_N5@Z @ 0x1014C465 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x102FC42C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PBGAAJAAJAAJAAJ@SoftLandingTelemetry@@SGX$$QAPBGAAJ111@Z @ 0x1039627A (--$SetBubblePosition@PBGAAJAAJAAJAAJ@SoftLandingTelemetry@@SGX$$QAPBGAAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUIToastNotification@Notifications@24@PAUHSTRING__@@@Z @ 0x1039B187 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUIToastNotification@Notifications@.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@2ABUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1039CF73 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@A.c)
 *     ?UriEscapeString@@YGJPAUHSTRING__@@PAPAU1@@Z @ 0x1039DC29 (-UriEscapeString@@YGJPAUHSTRING__@@PAPAU1@@Z.c)
 */

void *__userpurge Windows::Internal::UI::WindowsTip::CreateNotification@<eax>(
        Windows::Internal::UI::WindowsTip *a1@<edx>,
        int a2@<ecx>,
        Windows::Internal::UI::WindowsTip *this,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a4,
        const WCHAR *a5,
        HSTRING a6,
        HSTRING a7,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a8,
        HWND a9,
        struct tagRECT *a10,
        struct tagRECT *a11,
        HSTRING a12,
        HSTRING a13,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a14,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a15,
        HSTRING a16,
        HSTRING a17,
        HSTRING a18,
        HSTRING a19,
        bool a20,
        bool a21,
        struct Windows::UI::Notifications::IToastNotification **a22)
{
  int v22; // edi
  int v23; // esi
  void *updated; // esi
  int v25; // edx
  void *v26; // eax
  void *v27; // eax
  void *v28; // eax
  void *v29; // eax
  PCWSTR v30; // ebx
  PCWSTR v31; // esi
  PCWSTR v32; // edi
  PCWSTR v33; // eax
  void *v34; // eax
  void *v35; // eax
  int v36; // edi
  int v37; // edx
  int v38; // eax
  PCWSTR v40; // [esp-44h] [ebp-D0h]
  int v41; // [esp-38h] [ebp-C4h]
  PCWSTR v42; // [esp-24h] [ebp-B0h]
  PCWSTR v43; // [esp-20h] [ebp-ACh]
  PCWSTR v44; // [esp-1Ch] [ebp-A8h]
  PCWSTR v45; // [esp-18h] [ebp-A4h]
  PCWSTR v46; // [esp-14h] [ebp-A0h]
  PCWSTR v47; // [esp-Ch] [ebp-98h]
  int v48; // [esp-4h] [ebp-90h]
  HSTRING v49; // [esp+0h] [ebp-8Ch]
  HSTRING v50; // [esp+0h] [ebp-8Ch]
  HSTRING v51; // [esp+0h] [ebp-8Ch]
  HSTRING v52; // [esp+0h] [ebp-8Ch]
  Windows::Internal::UI::WindowsTip *v53; // [esp+0h] [ebp-8Ch]
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v54; // [esp+4h] [ebp-88h]
  char *v55; // [esp+4h] [ebp-88h]
  char *v56; // [esp+4h] [ebp-88h]
  char *v57; // [esp+4h] [ebp-88h]
  char *v58; // [esp+4h] [ebp-88h]
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v59; // [esp+8h] [ebp-84h]
  HSTRING v61; // [esp+38h] [ebp-54h]
  int v62; // [esp+3Ch] [ebp-50h]
  int v63; // [esp+40h] [ebp-4Ch] BYREF
  int v64; // [esp+44h] [ebp-48h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v65; // [esp+48h] [ebp-44h]
  HSTRING v66; // [esp+4Ch] [ebp-40h]
  HSTRING v67; // [esp+50h] [ebp-3Ch]
  HSTRING v68; // [esp+54h] [ebp-38h]
  HSTRING v69; // [esp+58h] [ebp-34h]
  HSTRING v70; // [esp+5Ch] [ebp-30h]
  PCWSTR StringRawBuffer; // [esp+60h] [ebp-2Ch]
  int v72; // [esp+64h] [ebp-28h] BYREF
  int v73; // [esp+68h] [ebp-24h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+6Ch] [ebp-20h] BYREF
  int v75; // [esp+80h] [ebp-Ch]
  void *retaddr; // [esp+90h] [ebp+4h]

  v64 = a2;
  StringRawBuffer = a5;
  v65 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)a11;
  v66 = a12;
  v22 = 0;
  if ( WindowsIsStringEmpty(*(HSTRING *)(a2 + 4)) )
  {
    v48 = 4;
  }
  else
  {
    v22 = 1;
    v48 = 5;
  }
  v23 = v48;
  if ( WindowsIsStringEmpty(*(HSTRING *)(v64 + 8)) )
    v22 = v23;
  v72 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v72);
  updated = (void *)(*(int (__thiscall **)(_DWORD, PCWSTR, int, int *))(*(_DWORD *)StringRawBuffer + 32))(
                      *(_DWORD *)(*(_DWORD *)StringRawBuffer + 32),
                      StringRawBuffer,
                      v22,
                      &v72);
  if ( (int)updated >= 0 )
  {
    updated = (void *)Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(a1, this, v65, v66, v49, v54, v59);
    if ( (int)updated < 0 )
    {
      v25 = 1244;
      goto LABEL_10;
    }
    WindowsDeleteString(0);
    v67 = 0;
    v26 = (void *)UriEscapeString(v49, (HSTRING *)v54);
    if ( (int)v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v26,
        (unsigned int)v50,
        v55,
        (int)v59);
    WindowsDeleteString(0);
    v68 = 0;
    v27 = (void *)UriEscapeString(v50, (HSTRING *)v55);
    if ( (int)v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v27,
        (unsigned int)v51,
        v56,
        (int)v59);
    WindowsDeleteString(0);
    v69 = 0;
    v28 = (void *)UriEscapeString(v51, (HSTRING *)v56);
    if ( (int)v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v28,
        (unsigned int)v52,
        v57,
        (int)v59);
    WindowsDeleteString(0);
    v70 = 0;
    v29 = (void *)UriEscapeString(v52, (HSTRING *)v57);
    updated = v29;
    if ( (int)v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1256,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v29,
        (unsigned int)v53,
        v58,
        (int)v59);
LABEL_34:
      WindowsDeleteString(v70);
      v70 = 0;
      WindowsDeleteString(v69);
      v69 = 0;
      WindowsDeleteString(v68);
      v68 = 0;
      WindowsDeleteString(v67);
      v67 = 0;
      goto LABEL_35;
    }
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a4, 0);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(a7 + 1, a7 + 2, a7 + 3);
    if ( WindowsIsStringEmpty((HSTRING)a15) )
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a15, 0);
    else
      StringRawBuffer = (PCWSTR)L"transparent";
    v30 = WindowsGetStringRawBuffer(v69, 0);
    v61 = (HSTRING)WindowsGetStringRawBuffer(v68, 0);
    v31 = WindowsGetStringRawBuffer(v67, 0);
    v32 = WindowsGetStringRawBuffer(v70, 0);
    v62 = v72;
    v47 = WindowsGetStringRawBuffer(a16, 0);
    v46 = WindowsGetStringRawBuffer((HSTRING)a14, 0);
    v45 = WindowsGetStringRawBuffer(a13, 0);
    v44 = WindowsGetStringRawBuffer(*(HSTRING *)v66, 0);
    v43 = WindowsGetStringRawBuffer(*(HSTRING *)v65, 0);
    v42 = WindowsGetStringRawBuffer((HSTRING)a10, 0);
    v41 = *(_DWORD *)(v64 + 20);
    v40 = WindowsGetStringRawBuffer((HSTRING)this, 0);
    v33 = WindowsGetStringRawBuffer((HSTRING)a4, 0);
    v34 = (void *)Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
                    v62,
                    v33,
                    v32,
                    v40,
                    v31,
                    v61,
                    v41,
                    a6,
                    a7,
                    a8,
                    v30,
                    v42,
                    v43,
                    v44,
                    v45,
                    v46,
                    StringRawBuffer,
                    v47,
                    a17,
                    a18);
    updated = v34;
    if ( (int)v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1278,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v34,
        (unsigned int)v53,
        v58,
        (int)v59);
      goto LABEL_34;
    }
    v63 = 0;
    v75 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Notifications.ToastNotification",
      0x2Bu,
      0x2Au);
    v35 = (void *)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(&v63);
    updated = v35;
    if ( (int)v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1281,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v35,
        (unsigned int)v53,
        v58,
        (int)v59);
LABEL_33:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v63);
      goto LABEL_34;
    }
    v36 = v63;
    v73 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v73);
    updated = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v36 + 24))(
                        *(_DWORD *)(*(_DWORD *)v36 + 24),
                        v36,
                        v72,
                        &v73);
    if ( (int)updated >= 0 )
    {
      updated = (void *)Windows::Internal::UI::WindowsTip::SetNotificationIdentity(
                          v53,
                          (struct Windows::UI::Notifications::IToastNotification *)v58,
                          (HSTRING)v59);
      if ( (int)updated >= 0 )
      {
        updated = 0;
        v38 = v73;
        v73 = 0;
        *(_DWORD *)a19 = v38;
        goto LABEL_32;
      }
      v37 = 1286;
    }
    else
    {
      v37 = 1284;
    }
    wil::details::in1diag3::Return_Hr(
      v37,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      updated,
      (unsigned int)v53,
      v58,
      (int)v59);
LABEL_32:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v73);
    goto LABEL_33;
  }
  v25 = 1241;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    v25,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    updated,
    (unsigned int)v49,
    (const char *)v54,
    (int)v59);
LABEL_35:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v72);
  return updated;
}
