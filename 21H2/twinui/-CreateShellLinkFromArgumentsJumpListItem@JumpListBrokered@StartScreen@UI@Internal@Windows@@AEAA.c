/*
 * XREFs of ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x180034B3C
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z @ 0x180034A64 (-CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033408 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x180035CD4 (-FormatMrtResourceString@StartScreen@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x180414D58 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
        HSTRING *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IShellLinkW **a3)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // esi
  int v8; // eax
  LPVOID v9; // rbx
  PCWSTR v10; // rax
  __int64 v11; // rbx
  PCWSTR v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v16; // rbx
  Windows::Internal::UI::StartScreen *v17; // rax
  unsigned __int16 **v18; // r9
  int v19; // eax
  void *v20; // rdi
  int v21; // eax
  __int64 v22; // rbx
  PCWSTR v23; // rax
  const unsigned __int16 *v24; // rbx
  Windows::Internal::UI::StartScreen *v25; // rax
  unsigned __int16 **v26; // r9
  int v27; // eax
  void *v28; // rbx
  int v29; // eax
  __int64 v30; // rsi
  PCWSTR v31; // rax
  __int64 v32; // rsi
  PCWSTR v33; // rax
  int v34; // eax
  __int64 v35; // rsi
  PCWSTR v36; // rax
  int v37; // eax
  __int64 v38; // rsi
  int v39; // eax
  __int64 v40; // rsi
  PCWSTR v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  LPVOID v44; // rcx
  __int64 v46; // rdx
  unsigned __int16 **v47; // rdx
  int CallerProcessImageNameAlloc; // eax
  HSTRING v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  HSTRING v59; // [rsp+38h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-31h] BYREF
  __int64 v61; // [rsp+48h] [rbp-29h] BYREF
  HSTRING v62; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v63; // [rsp+58h] [rbp-19h] BYREF
  HSTRING string; // [rsp+60h] [rbp-11h] BYREF
  __int16 v65; // [rsp+68h] [rbp-9h] BYREF
  LPVOID v66; // [rsp+70h] [rbp-1h]
  HSTRING v67; // [rsp+80h] [rbp+Fh] BYREF
  LPVOID v68; // [rsp+88h] [rbp+17h] BYREF
  LPVOID pv[3]; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  __int64 v71; // [rsp+F0h] [rbp+7Fh] BYREF

  pv[1] = (LPVOID)-2LL;
  ppv = 0LL;
  v6 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_37;
  }
  v71 = 0LL;
  v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
         ppv,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v71);
  v7 = v8;
  if ( v8 < 0 )
  {
    v46 = 149LL;
  }
  else
  {
    if ( !this[9] )
    {
      v59 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v59,
        0LL);
      CallerProcessImageNameAlloc = CallerIdentity::GetCallerProcessImageNameAlloc((CallerIdentity *)&v59, v47);
      v7 = CallerProcessImageNameAlloc;
      v49 = v59;
      if ( CallerProcessImageNameAlloc >= 0 )
      {
        CallerProcessImageNameAlloc = (*(__int64 (__fastcall **)(LPVOID, HSTRING))(*(_QWORD *)ppv + 160LL))(ppv, v59);
        v7 = CallerProcessImageNameAlloc;
        if ( CallerProcessImageNameAlloc >= 0 )
        {
          if ( v49 )
            CoTaskMemFree(v49);
LABEL_6:
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          v13 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 88LL))(
                  a2,
                  &string);
          v7 = v13;
          if ( v13 < 0 )
          {
            v51 = 171LL;
          }
          else
          {
            v14 = v71;
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v65 = 31;
            v66 = (LPVOID)StringRawBuffer;
            v13 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v14 + 48LL))(
                    v14,
                    &PKEY_AppUserModel_DestListProvidedTitle,
                    &v65);
            v7 = v13;
            if ( v13 >= 0 )
            {
              v68 = 0LL;
              v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
              v17 = (Windows::Internal::UI::StartScreen *)WindowsGetStringRawBuffer(string, 0LL);
              v19 = Windows::Internal::UI::StartScreen::FormatMrtResourceString(
                      v17,
                      v16,
                      (const unsigned __int16 *)&v68,
                      v18);
              v7 = v19;
              v20 = v68;
              if ( v19 < 0 )
              {
                v52 = 175LL;
              }
              else
              {
                v65 = 8;
                v66 = v68;
                v19 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v71 + 48LL))(
                        v71,
                        &PKEY_Title,
                        &v65);
                v7 = v19;
                if ( v19 >= 0 )
                {
                  v63 = 0LL;
                  WindowsDeleteString(0LL);
                  v63 = 0LL;
                  v21 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 72LL))(
                          a2,
                          &v63);
                  v7 = v21;
                  if ( v21 < 0 )
                  {
                    v53 = 181LL;
                  }
                  else
                  {
                    v22 = v71;
                    v23 = WindowsGetStringRawBuffer(v63, 0LL);
                    v65 = 31;
                    v66 = (LPVOID)v23;
                    v21 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v22 + 48LL))(
                            v22,
                            &PKEY_AppUserModel_DestListProvidedDescription,
                            &v65);
                    v7 = v21;
                    if ( v21 >= 0 )
                    {
                      pv[0] = 0LL;
                      v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
                      v25 = (Windows::Internal::UI::StartScreen *)WindowsGetStringRawBuffer(v63, 0LL);
                      v27 = Windows::Internal::UI::StartScreen::FormatMrtResourceString(
                              v25,
                              v24,
                              (const unsigned __int16 *)pv,
                              v26);
                      v7 = v27;
                      v28 = pv[0];
                      if ( v27 < 0 )
                      {
                        v54 = 185LL;
                      }
                      else
                      {
                        v27 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 56LL))(ppv, pv[0]);
                        v7 = v27;
                        if ( v27 >= 0 )
                        {
                          v62 = 0LL;
                          WindowsDeleteString(0LL);
                          v62 = 0LL;
                          v29 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 56LL))(
                                  a2,
                                  &v62);
                          v7 = v29;
                          if ( v29 < 0 )
                          {
                            v55 = 191LL;
                          }
                          else
                          {
                            v30 = v71;
                            v31 = WindowsGetStringRawBuffer(v62, 0LL);
                            v65 = 31;
                            v66 = (LPVOID)v31;
                            v29 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v30 + 48LL))(
                                    v30,
                                    &PKEY_Link_Arguments,
                                    &v65);
                            v7 = v29;
                            if ( v29 < 0 )
                            {
                              v55 = 192LL;
                            }
                            else
                            {
                              v32 = v71;
                              v33 = WindowsGetStringRawBuffer(v62, 0LL);
                              v65 = 31;
                              v66 = (LPVOID)v33;
                              v29 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v32 + 48LL))(
                                      v32,
                                      &PKEY_AppUserModel_ActivationContext,
                                      &v65);
                              v7 = v29;
                              if ( v29 >= 0 )
                              {
                                v67 = 0LL;
                                WindowsDeleteString(0LL);
                                v67 = 0LL;
                                v34 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL))(
                                        a2,
                                        &v67);
                                v7 = v34;
                                if ( v34 < 0 )
                                {
                                  v56 = 197LL;
                                }
                                else
                                {
                                  v35 = v71;
                                  v36 = WindowsGetStringRawBuffer(v67, 0LL);
                                  v65 = 31;
                                  v66 = (LPVOID)v36;
                                  v34 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v35 + 48LL))(
                                          v35,
                                          &PKEY_AppUserModel_DestListProvidedGroupName,
                                          &v65);
                                  v7 = v34;
                                  if ( v34 >= 0 )
                                  {
                                    v61 = 0LL;
                                    v37 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, __int64 *))(*(_QWORD *)a2 + 120LL))(
                                            a2,
                                            &v61);
                                    v7 = v37;
                                    if ( v37 < 0 )
                                    {
                                      v57 = 202LL;
LABEL_77:
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        (void *)v57,
                                        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                                        (const char *)(unsigned int)v37);
LABEL_25:
                                      v42 = v61;
                                      if ( v61 )
                                      {
                                        v61 = 0LL;
                                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
                                      }
                                      goto LABEL_27;
                                    }
                                    if ( v61 )
                                    {
                                      v59 = 0LL;
                                      v38 = v61;
                                      WindowsDeleteString(0LL);
                                      v59 = 0LL;
                                      v39 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 128LL))(
                                              v38,
                                              &v59);
                                      v7 = v39;
                                      if ( v39 < 0 )
                                      {
                                        v58 = 207LL;
                                      }
                                      else
                                      {
                                        v40 = v71;
                                        v41 = WindowsGetStringRawBuffer(v59, 0LL);
                                        v65 = 31;
                                        v66 = (LPVOID)v41;
                                        v39 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v40 + 48LL))(
                                                v40,
                                                &PKEY_AppUserModel_DestListLogoUri,
                                                &v65);
                                        v7 = v39;
                                        if ( v39 >= 0 )
                                        {
                                          WindowsDeleteString(v59);
                                          v59 = 0LL;
                                          goto LABEL_24;
                                        }
                                        v58 = 208LL;
                                      }
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        (void *)v58,
                                        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                                        (const char *)(unsigned int)v39);
                                      WindowsDeleteString(v59);
                                      v59 = 0LL;
                                      goto LABEL_25;
                                    }
LABEL_24:
                                    v37 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellLinkW **))ppv)(
                                            ppv,
                                            &GUID_000214f9_0000_0000_c000_000000000046,
                                            a3);
                                    v7 = v37;
                                    if ( v37 >= 0 )
                                      goto LABEL_25;
                                    v57 = 211LL;
                                    goto LABEL_77;
                                  }
                                  v56 = 198LL;
                                }
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)v56,
                                  (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                                  (const char *)(unsigned int)v34);
LABEL_27:
                                WindowsDeleteString(v67);
                                v67 = 0LL;
LABEL_28:
                                WindowsDeleteString(v62);
                                v62 = 0LL;
                                goto LABEL_29;
                              }
                              v55 = 193LL;
                            }
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)v55,
                            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                            (const char *)(unsigned int)v29);
                          goto LABEL_28;
                        }
                        v54 = 187LL;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)v54,
                        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                        (const char *)(unsigned int)v27);
LABEL_29:
                      if ( v28 )
                        CoTaskMemFree(v28);
                      goto LABEL_31;
                    }
                    v53 = 182LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v53,
                    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                    (const char *)(unsigned int)v21);
LABEL_31:
                  WindowsDeleteString(v63);
                  v63 = 0LL;
                  goto LABEL_32;
                }
                v52 = 177LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v52,
                (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                (const char *)(unsigned int)v19);
LABEL_32:
              if ( v20 )
                CoTaskMemFree(v20);
              goto LABEL_34;
            }
            v51 = 172LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v51,
            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v13);
LABEL_34:
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_35;
        }
        v50 = 166LL;
      }
      else
      {
        v50 = 165LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v50,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)CallerProcessImageNameAlloc);
      if ( v49 )
        CoTaskMemFree(v49);
      goto LABEL_35;
    }
    v9 = ppv;
    v10 = WindowsGetStringRawBuffer(this[8], 0LL);
    v8 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v9 + 160LL))(v9, v10);
    v7 = v8;
    if ( v8 < 0 )
    {
      v46 = 157LL;
    }
    else
    {
      v11 = v71;
      v12 = WindowsGetStringRawBuffer(this[8], 0LL);
      v65 = 31;
      v66 = (LPVOID)v12;
      v8 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v11 + 48LL))(
             v11,
             &PKEY_AppUserModel_ID,
             &v65);
      v7 = v8;
      if ( v8 >= 0 )
        goto LABEL_6;
      v46 = 158LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v46,
    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v8);
LABEL_35:
  v43 = v71;
  if ( v71 )
  {
    v71 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
LABEL_37:
  v44 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v44 + 16LL))(v44);
  }
  return v7;
}
