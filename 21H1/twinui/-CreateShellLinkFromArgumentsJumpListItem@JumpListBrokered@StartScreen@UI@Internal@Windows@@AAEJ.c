/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJumpListItem@235@PAPAUIShellLinkW@@@Z @ 0x100B22D5
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJumpListItem@235@PAPAUIUnknown@@@Z @ 0x100B0F07 (-CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJum.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YGJPBG0PAPAG@Z @ 0x100B2224 (-FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YGJPBG0PAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YGJPAPAG@Z @ 0x103E2A9E (-GetCallerProcessImageNameAlloc@CallerIdentity@@YGJPAPAG@Z.c)
 */

void *__thiscall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
        HSTRING *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IShellLinkW **a3)
{
  void *v4; // eax
  void *CallerProcessImageNameAlloc; // esi
  LPVOID v6; // esi
  PCWSTR StringRawBuffer; // eax
  int v8; // edi
  int v9; // edi
  Windows::Internal::UI::StartScreen *v10; // edi
  PCWSTR v11; // esi
  unsigned __int16 *v12; // eax
  int v13; // eax
  int v14; // edi
  Windows::Internal::UI::StartScreen *v15; // edi
  PCWSTR v16; // esi
  unsigned __int16 *v17; // eax
  int v18; // eax
  int v19; // edi
  int v20; // edi
  int v21; // eax
  int v22; // edi
  int v23; // esi
  int v24; // edi
  CallerIdentity *v26; // [esp+0h] [ebp-E8h]
  const unsigned __int16 *v27; // [esp+0h] [ebp-E8h]
  unsigned int v28; // [esp+0h] [ebp-E8h]
  char *v29; // [esp+4h] [ebp-E4h]
  const char *v30; // [esp+4h] [ebp-E4h]
  const char *v31; // [esp+4h] [ebp-E4h]
  unsigned __int16 **v32; // [esp+8h] [ebp-E0h]
  unsigned __int16 **v33; // [esp+8h] [ebp-E0h]
  int v34; // [esp+8h] [ebp-E0h]
  __int16 v35[4]; // [esp+10h] [ebp-D8h] BYREF
  PCWSTR v36; // [esp+18h] [ebp-D0h]
  __int16 v37[4]; // [esp+20h] [ebp-C8h] BYREF
  PCWSTR v38; // [esp+28h] [ebp-C0h]
  __int16 v39[4]; // [esp+30h] [ebp-B8h] BYREF
  PCWSTR v40; // [esp+38h] [ebp-B0h]
  __int16 v41[4]; // [esp+40h] [ebp-A8h] BYREF
  PCWSTR v42; // [esp+48h] [ebp-A0h]
  __int16 v43[4]; // [esp+50h] [ebp-98h] BYREF
  PCWSTR v44; // [esp+58h] [ebp-90h]
  __int16 v45[4]; // [esp+60h] [ebp-88h] BYREF
  int v46; // [esp+68h] [ebp-80h]
  __int16 v47[4]; // [esp+70h] [ebp-78h] BYREF
  PCWSTR v48; // [esp+78h] [ebp-70h]
  __int16 v49[4]; // [esp+80h] [ebp-68h] BYREF
  PCWSTR v50; // [esp+88h] [ebp-60h]
  void (__stdcall *v51)(LPVOID); // [esp+90h] [ebp-58h] BYREF
  int v52; // [esp+94h] [ebp-54h] BYREF
  void (__stdcall *v53)(LPVOID); // [esp+98h] [ebp-50h] BYREF
  int v54; // [esp+9Ch] [ebp-4Ch] BYREF
  void (__stdcall *v55)(LPVOID); // [esp+A0h] [ebp-48h] BYREF
  int v56; // [esp+A4h] [ebp-44h] BYREF
  void (__stdcall *v57)(LPVOID); // [esp+A8h] [ebp-40h] BYREF
  int v58; // [esp+ACh] [ebp-3Ch] BYREF
  int v59; // [esp+B0h] [ebp-38h] BYREF
  int v60; // [esp+B4h] [ebp-34h] BYREF
  int v61; // [esp+B8h] [ebp-30h] BYREF
  int v62; // [esp+BCh] [ebp-2Ch] BYREF
  HSTRING v63; // [esp+C0h] [ebp-28h] BYREF
  HSTRING string; // [esp+C4h] [ebp-24h] BYREF
  HSTRING v65; // [esp+C8h] [ebp-20h] BYREF
  HSTRING v66; // [esp+CCh] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+D0h] [ebp-18h] BYREF
  HSTRING v68; // [esp+D4h] [ebp-14h] BYREF
  int v69[3]; // [esp+D8h] [ebp-10h] BYREF
  int v70; // [esp+E4h] [ebp-4h]

  v68 = (HSTRING)this;
  ppv = 0;
  v70 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = (void *)CoCreateInstance(&CLSID_ShellLink, 0, 1u, &_GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  CallerProcessImageNameAlloc = v4;
  if ( (int)v4 >= 0 )
  {
    v69[0] = 0;
    LOBYTE(v70) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v69);
    CallerProcessImageNameAlloc = (void *)(**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv)(
                                            **(_DWORD **)ppv,
                                            ppv,
                                            &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                            v69);
    if ( (int)CallerProcessImageNameAlloc < 0 )
    {
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        CallerProcessImageNameAlloc,
        (unsigned int)v26,
        v29,
        (int)v32);
LABEL_50:
      LOBYTE(v70) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v69);
      goto LABEL_51;
    }
    if ( this[9] )
    {
      v6 = ppv;
      StringRawBuffer = WindowsGetStringRawBuffer(this[8], 0);
      CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, PCWSTR))(*(_DWORD *)v6 + 80))(
                                              *(_DWORD *)(*(_DWORD *)v6 + 80),
                                              v6,
                                              StringRawBuffer);
      if ( (int)CallerProcessImageNameAlloc < 0 )
        goto LABEL_7;
      v8 = v69[0];
      v50 = WindowsGetStringRawBuffer(this[8], 0);
      v49[0] = 31;
      CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, __int16 *))(*(_DWORD *)v8 + 24))(
                                              *(_DWORD *)(*(_DWORD *)v8 + 24),
                                              v8,
                                              &PKEY_AppUserModel_ID,
                                              v49);
      if ( (int)CallerProcessImageNameAlloc < 0 )
        goto LABEL_7;
    }
    else
    {
      v61 = 0;
      LOBYTE(v70) = 2;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v61);
      CallerProcessImageNameAlloc = (void *)CallerIdentity::GetCallerProcessImageNameAlloc(
                                              v26,
                                              (unsigned __int16 **)v29);
      if ( (int)CallerProcessImageNameAlloc < 0
        || (CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 80))(
                                                    *(_DWORD *)(*(_DWORD *)ppv + 80),
                                                    ppv,
                                                    v61),
            (int)CallerProcessImageNameAlloc < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          CallerProcessImageNameAlloc,
          (unsigned int)v26,
          v29,
          (int)v32);
        LOBYTE(v70) = 1;
        if ( v61 )
        {
          v58 = v61;
          v57 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v57, &v58);
        }
        goto LABEL_50;
      }
      LOBYTE(v70) = 1;
      if ( v61 )
      {
        v56 = v61;
        v55 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v55, &v56);
      }
    }
    string = 0;
    LOBYTE(v70) = 3;
    WindowsDeleteString(0);
    string = 0;
    CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_DWORD *)a2 + 44))(
                                            *(_DWORD *)(*(_DWORD *)a2 + 44),
                                            a2,
                                            &string);
    if ( (int)CallerProcessImageNameAlloc < 0
      || (v9 = v69[0],
          v48 = WindowsGetStringRawBuffer(string, 0),
          v47[0] = 31,
          CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v9 + 24))(
                                                  *(_DWORD *)(*(_DWORD *)v9 + 24),
                                                  v9,
                                                  PKEY_AppUserModel_DestListProvidedTitle,
                                                  v47),
          (int)CallerProcessImageNameAlloc < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        CallerProcessImageNameAlloc,
        (unsigned int)v26,
        v29,
        (int)v32);
LABEL_49:
      LOBYTE(v70) = 1;
      WindowsDeleteString(string);
      string = 0;
      goto LABEL_50;
    }
    v59 = 0;
    LOBYTE(v70) = 4;
    v10 = (Windows::Internal::UI::StartScreen *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v59);
    v11 = WindowsGetStringRawBuffer(*((HSTRING *)v68 + 9), 0);
    v12 = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
    CallerProcessImageNameAlloc = Windows::Internal::UI::StartScreen::FormatMrtResourceString(
                                    (int)v11,
                                    v12,
                                    v10,
                                    (const unsigned __int16 *)v26,
                                    (const unsigned __int16 *)v29,
                                    v32);
    if ( (int)CallerProcessImageNameAlloc < 0
      || (v45[0] = 8,
          v46 = v59,
          CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, __int16 *))(*(_DWORD *)v69[0] + 24))(
                                                  *(_DWORD *)(*(_DWORD *)v69[0] + 24),
                                                  v69[0],
                                                  &PKEY_Title,
                                                  v45),
          (int)CallerProcessImageNameAlloc < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        CallerProcessImageNameAlloc,
        (unsigned int)v27,
        v30,
        (int)v33);
      goto LABEL_47;
    }
    v65 = 0;
    LOBYTE(v70) = 5;
    WindowsDeleteString(0);
    v13 = *(_DWORD *)a2;
    v65 = 0;
    CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(v13 + 36))(
                                            *(_DWORD *)(v13 + 36),
                                            a2,
                                            &v65);
    if ( (int)CallerProcessImageNameAlloc < 0
      || (v14 = v69[0],
          v44 = WindowsGetStringRawBuffer(v65, 0),
          v43[0] = 31,
          CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v14 + 24))(
                                                  *(_DWORD *)(*(_DWORD *)v14 + 24),
                                                  v14,
                                                  PKEY_AppUserModel_DestListProvidedDescription,
                                                  v43),
          (int)CallerProcessImageNameAlloc < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        CallerProcessImageNameAlloc,
        (unsigned int)v27,
        v30,
        (int)v33);
LABEL_46:
      LOBYTE(v70) = 4;
      WindowsDeleteString(v65);
      v65 = 0;
LABEL_47:
      LOBYTE(v70) = 3;
      if ( v59 )
      {
        v52 = v59;
        v51 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v51, &v52);
      }
      goto LABEL_49;
    }
    v60 = 0;
    LOBYTE(v70) = 6;
    v15 = (Windows::Internal::UI::StartScreen *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v60);
    v16 = WindowsGetStringRawBuffer(*((HSTRING *)v68 + 9), 0);
    v17 = (unsigned __int16 *)WindowsGetStringRawBuffer(v65, 0);
    CallerProcessImageNameAlloc = Windows::Internal::UI::StartScreen::FormatMrtResourceString(
                                    (int)v16,
                                    v17,
                                    v15,
                                    v27,
                                    (const unsigned __int16 *)v30,
                                    v33);
    if ( (int)CallerProcessImageNameAlloc < 0
      || (CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 28))(
                                                  *(_DWORD *)(*(_DWORD *)ppv + 28),
                                                  ppv,
                                                  v60),
          (int)CallerProcessImageNameAlloc < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        CallerProcessImageNameAlloc,
        v28,
        v31,
        v34);
      goto LABEL_44;
    }
    v66 = 0;
    LOBYTE(v70) = 7;
    WindowsDeleteString(0);
    v18 = *(_DWORD *)a2;
    v66 = 0;
    CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(v18 + 28))(
                                            *(_DWORD *)(v18 + 28),
                                            a2,
                                            &v66);
    if ( (int)CallerProcessImageNameAlloc < 0 )
      goto LABEL_29;
    v19 = v69[0];
    v42 = WindowsGetStringRawBuffer(v66, 0);
    v41[0] = 31;
    CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, __int16 *))(*(_DWORD *)v19 + 24))(
                                            *(_DWORD *)(*(_DWORD *)v19 + 24),
                                            v19,
                                            &PKEY_Link_Arguments,
                                            v41);
    if ( (int)CallerProcessImageNameAlloc < 0
      || (v20 = v69[0],
          v40 = WindowsGetStringRawBuffer(v66, 0),
          v39[0] = 31,
          CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v20 + 24))(
                                                  *(_DWORD *)(*(_DWORD *)v20 + 24),
                                                  v20,
                                                  PKEY_AppUserModel_ActivationContext,
                                                  v39),
          (int)CallerProcessImageNameAlloc < 0) )
    {
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        CallerProcessImageNameAlloc,
        v28,
        v31,
        v34);
LABEL_43:
      LOBYTE(v70) = 6;
      WindowsDeleteString(v66);
      v66 = 0;
LABEL_44:
      LOBYTE(v70) = 5;
      if ( v60 )
      {
        v54 = v60;
        v53 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v53, &v54);
      }
      goto LABEL_46;
    }
    v63 = 0;
    LOBYTE(v70) = 8;
    WindowsDeleteString(0);
    v21 = *(_DWORD *)a2;
    v63 = 0;
    CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(v21 + 52))(
                                            *(_DWORD *)(v21 + 52),
                                            a2,
                                            &v63);
    if ( (int)CallerProcessImageNameAlloc < 0
      || (v22 = v69[0],
          v38 = WindowsGetStringRawBuffer(v63, 0),
          v37[0] = 31,
          CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v22 + 24))(
                                                  *(_DWORD *)(*(_DWORD *)v22 + 24),
                                                  v22,
                                                  PKEY_AppUserModel_DestListProvidedGroupName,
                                                  v37),
          (int)CallerProcessImageNameAlloc < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        CallerProcessImageNameAlloc,
        v28,
        v31,
        v34);
LABEL_42:
      LOBYTE(v70) = 7;
      WindowsDeleteString(v63);
      v63 = 0;
      goto LABEL_43;
    }
    v62 = 0;
    LOBYTE(v70) = 9;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v62);
    CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::UI::StartScreen::IJumpListItem *, int *))(*(_DWORD *)a2 + 60))(
                                            *(_DWORD *)(*(_DWORD *)a2 + 60),
                                            a2,
                                            &v62);
    if ( (int)CallerProcessImageNameAlloc >= 0 )
    {
      if ( v62 )
      {
        v68 = 0;
        LOBYTE(v70) = 10;
        v23 = v62;
        WindowsDeleteString(0);
        v68 = 0;
        CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v23 + 64))(
                                                *(_DWORD *)(*(_DWORD *)v23 + 64),
                                                v23,
                                                &v68);
        if ( (int)CallerProcessImageNameAlloc < 0
          || (v24 = v69[0],
              v36 = WindowsGetStringRawBuffer(v68, 0),
              v35[0] = 31,
              CallerProcessImageNameAlloc = (void *)(*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v24 + 24))(
                                                      *(_DWORD *)(*(_DWORD *)v24 + 24),
                                                      v24,
                                                      PKEY_AppUserModel_DestListLogoUri,
                                                      v35),
              (int)CallerProcessImageNameAlloc < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            CallerProcessImageNameAlloc,
            v28,
            v31,
            v34);
          LOBYTE(v70) = 9;
          WindowsDeleteString(v68);
          v68 = 0;
LABEL_41:
          LOBYTE(v70) = 8;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v62);
          goto LABEL_42;
        }
        LOBYTE(v70) = 9;
        WindowsDeleteString(v68);
        v68 = 0;
      }
      CallerProcessImageNameAlloc = (void *)(**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct IShellLinkW **))ppv)(
                                              **(_DWORD **)ppv,
                                              ppv,
                                              &_GUID_000214f9_0000_0000_c000_000000000046,
                                              a3);
      if ( (int)CallerProcessImageNameAlloc >= 0 )
        goto LABEL_41;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      CallerProcessImageNameAlloc,
      v28,
      v31,
      v34);
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    v4,
    (unsigned int)v26,
    v29,
    (int)v32);
LABEL_51:
  v70 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return CallerProcessImageNameAlloc;
}
