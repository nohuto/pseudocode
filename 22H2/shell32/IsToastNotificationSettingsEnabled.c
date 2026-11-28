/*
 * XREFs of IsToastNotificationSettingsEnabled @ 0x18013E6F0
 * Callers:
 *     IsToastNotificationDisabledByUserFromSettingsApp @ 0x18013E6A8 (IsToastNotificationDisabledByUserFromSettingsApp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIInternetZoneManager@@@ATL@@QEAA@XZ @ 0x180121A48 (--1-$CComPtr@UIInternetZoneManager@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsToastNotificationSettingsEnabled(_BYTE *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  int v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a1 = 0;
  ppv = 0LL;
  v2 = CoCreateInstance(
         &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
         0LL,
         0x17u,
         &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
         &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &v9);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v7 = 0;
      v8 = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *, int *))(*(_QWORD *)v9 + 32LL))(v9, 4LL, &v7, &v8);
      v3 = v4;
      if ( v4 >= 0 )
      {
        if ( v7 )
          *a1 = 1;
        v3 = 0;
        goto LABEL_11;
      }
      v5 = 21LL;
    }
    else
    {
      v5 = 18LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\DesktopSpotlightCommonHelpers.h",
      (const char *)(unsigned int)v4);
LABEL_11:
    ATL::CComPtr<IInternetZoneManager>::~CComPtr<IInternetZoneManager>(&v9);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\DesktopSpotlightCommonHelpers.h",
    (const char *)(unsigned int)v2);
LABEL_12:
  ATL::CComPtr<IInternetZoneManager>::~CComPtr<IInternetZoneManager>((__int64 *)&ppv);
  return v3;
}
