/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x1800353F0
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x180033CDC (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18004348C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800D0FB4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x18013575C (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constant@_K$0A@.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        const struct wil::PropertyStoreHelper *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  HRESULT v5; // ebx
  const WCHAR *v6; // rsi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  HRESULT v9; // eax
  const WCHAR *v10; // rsi
  unsigned __int64 v11; // rbx
  HRESULT v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  int ActivationFactory; // eax
  int v16; // eax
  const WCHAR *v17; // rsi
  unsigned __int64 v18; // rbx
  HRESULT v19; // eax
  int v20; // eax
  const WCHAR *v21; // rsi
  unsigned __int64 v22; // rbx
  HRESULT v23; // eax
  int v24; // eax
  HRESULT v25; // ebx
  const WCHAR *v26; // rbx
  HRESULT v27; // eax
  HRESULT v28; // eax
  int v29; // edx
  unsigned int v30; // r8d
  __int64 v31; // rbx
  __int64 v32; // rcx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rcx
  struct Windows::UI::StartScreen::IJumpListItem *v37; // rax
  struct Windows::UI::StartScreen::IJumpListItem *v38; // rcx
  __int64 v39; // rcx
  __int64 v41; // rdx
  __int128 v42; // [rsp+30h] [rbp-99h] BYREF
  int v43; // [rsp+40h] [rbp-89h]
  INT32 result[2]; // [rsp+50h] [rbp-79h] BYREF
  HSTRING string1; // [rsp+58h] [rbp-71h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v46; // [rsp+60h] [rbp-69h] BYREF
  PCNZWCH v47; // [rsp+68h] [rbp-61h] BYREF
  PCNZWCH v48; // [rsp+70h] [rbp-59h] BYREF
  PCNZWCH v49; // [rsp+78h] [rbp-51h] BYREF
  PCNZWCH bstrVal; // [rsp+80h] [rbp-49h] BYREF
  PCNZWCH sourceString; // [rsp+88h] [rbp-41h] BYREF
  HSTRING v52; // [rsp+90h] [rbp-39h] BYREF
  HSTRING v53; // [rsp+98h] [rbp-31h] BYREF
  HSTRING v54; // [rsp+A0h] [rbp-29h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-21h] BYREF
  _QWORD v56[2]; // [rsp+B0h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+C0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v56[1] = -2LL;
  *a3 = 0LL;
  sourceString = 0LL;
  pvar.vt = 0;
  v42 = PKEY_AppUserModel_DestListProvidedTitle;
  v43 = 27;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
         *(_QWORD *)a2,
         &v42,
         &pvar);
  if ( v5 >= 0 && !pvar.vt )
    v5 = -2147023728;
  if ( v5 >= 0 )
  {
    sourceString = 0LL;
    if ( pvar.vt == 31 && pvar.hVal.QuadPart )
    {
      sourceString = pvar.bstrVal;
      memset(&pvar, 0, sizeof(pvar));
      v5 = 0;
    }
    else
    {
      sourceString = 0LL;
      if ( pvar.vt )
        v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&sourceString);
      else
        v5 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v5 >= 0 )
  {
    string = 0LL;
    v6 = sourceString;
    v7 = -1LL;
    if ( sourceString )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( sourceString[v8] );
      if ( v8 > 0xFFFFFFFF )
      {
        v5 = -2147024362;
        goto LABEL_117;
      }
      WindowsDeleteString(string);
      string = 0LL;
      v9 = WindowsCreateString(v6, v8, &string);
    }
    else
    {
      v9 = Microsoft::WRL::Wrappers::HString::Set(
             (Microsoft::WRL::Wrappers::HString *)&string,
             (const unsigned __int16 *)&word_1804A34A3[1],
             0);
    }
    v5 = v9;
    if ( v9 >= 0 )
    {
      bstrVal = 0LL;
      pvar.vt = 0;
      v42 = PKEY_AppUserModel_ActivationContext;
      v43 = 20;
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
             *(_QWORD *)a2,
             &v42,
             &pvar);
      if ( v5 >= 0 && !pvar.vt )
        v5 = -2147023728;
      if ( v5 >= 0 )
      {
        bstrVal = 0LL;
        if ( pvar.vt == 31 && pvar.hVal.QuadPart )
        {
          bstrVal = pvar.bstrVal;
          memset(&pvar, 0, sizeof(pvar));
          v5 = 0;
        }
        else
        {
          bstrVal = 0LL;
          if ( pvar.vt )
            v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&bstrVal);
          else
            v5 = -2147023728;
        }
      }
      PropVariantClear(&pvar);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x110,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v5);
LABEL_106:
        if ( bstrVal )
          CoTaskMemFree((LPVOID)bstrVal);
        goto LABEL_108;
      }
      v54 = 0LL;
      v10 = bstrVal;
      if ( bstrVal )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( bstrVal[v11] );
        if ( v11 > 0xFFFFFFFF )
        {
          v5 = -2147024362;
          goto LABEL_124;
        }
        WindowsDeleteString(v54);
        v54 = 0LL;
        v12 = WindowsCreateString(v10, v11, &v54);
      }
      else
      {
        v12 = Microsoft::WRL::Wrappers::HString::Set(
                (Microsoft::WRL::Wrappers::HString *)&v54,
                (const unsigned __int16 *)&word_1804A34A3[1],
                0);
      }
      v5 = v12;
      if ( v12 >= 0 )
      {
        v56[0] = 0LL;
        if ( WindowsCreateStringReference(
               L"Windows.UI.StartScreen.JumpListItem",
               0x23u,
               (HSTRING_HEADER *)&pvar.decVal.8,
               (HSTRING *)&pvar) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v13 = *(_QWORD *)&pvar.vt;
        v14 = v56[0];
        if ( v56[0] )
        {
          v56[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        ActivationFactory = RoGetActivationFactory(v13, &GUID_f1bfc4e8_c7aa_49cb_8dde_ecfccd7ad7e4, v56);
        v5 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x117,
            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)ActivationFactory);
LABEL_103:
          v39 = v56[0];
          if ( v56[0] )
          {
            v56[0] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
          }
          goto LABEL_105;
        }
        v46 = 0LL;
        v16 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, HSTRING, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v56[0] + 48LL))(
                v56[0],
                v54,
                string,
                &v46);
        v5 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11A,
            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v16);
LABEL_101:
          v38 = v46;
          if ( v46 )
          {
            v46 = 0LL;
            (*(void (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *))(*(_QWORD *)v38 + 16LL))(v38);
          }
          goto LABEL_103;
        }
        v49 = 0LL;
        pvar.vt = 0;
        v42 = PKEY_AppUserModel_DestListProvidedDescription;
        v43 = 28;
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
               *(_QWORD *)a2,
               &v42,
               &pvar);
        if ( v5 >= 0 && !pvar.vt )
          v5 = -2147023728;
        if ( v5 >= 0 )
        {
          v49 = 0LL;
          if ( pvar.vt == 31 && pvar.hVal.QuadPart )
          {
            v49 = pvar.bstrVal;
            memset(&pvar, 0, sizeof(pvar));
            v5 = 0;
          }
          else
          {
            v49 = 0LL;
            if ( pvar.vt )
              v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v49);
            else
              v5 = -2147023728;
          }
        }
        PropVariantClear(&pvar);
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11E,
            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v5);
LABEL_99:
          if ( v49 )
            CoTaskMemFree((LPVOID)v49);
          goto LABEL_101;
        }
        v53 = 0LL;
        v17 = v49;
        if ( v49 )
        {
          v18 = -1LL;
          do
            ++v18;
          while ( v49[v18] );
          if ( v18 > 0xFFFFFFFF )
          {
            v5 = -2147024362;
            goto LABEL_133;
          }
          WindowsDeleteString(v53);
          v53 = 0LL;
          v19 = WindowsCreateString(v17, v18, &v53);
        }
        else
        {
          v19 = Microsoft::WRL::Wrappers::HString::Set(
                  (Microsoft::WRL::Wrappers::HString *)&v53,
                  (const unsigned __int16 *)&word_1804A34A3[1],
                  0);
        }
        v5 = v19;
        if ( v19 >= 0 )
        {
          v20 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v46 + 80LL))(
                  v46,
                  v53);
          v5 = v20;
          if ( v20 >= 0 )
          {
            v48 = 0LL;
            pvar.vt = 0;
            v42 = PKEY_AppUserModel_DestListProvidedGroupName;
            v43 = 30;
            v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
                   *(_QWORD *)a2,
                   &v42,
                   &pvar);
            if ( v5 >= 0 && !pvar.vt )
              v5 = -2147023728;
            if ( v5 >= 0 )
            {
              v48 = 0LL;
              if ( pvar.vt == 31 && pvar.hVal.QuadPart )
              {
                v48 = pvar.bstrVal;
                memset(&pvar, 0, sizeof(pvar));
                v5 = 0;
              }
              else
              {
                v48 = 0LL;
                if ( pvar.vt )
                  v5 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v48);
                else
                  v5 = -2147023728;
              }
            }
            PropVariantClear(&pvar);
            if ( v5 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x127,
                (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                (const char *)(unsigned int)v5);
LABEL_96:
              if ( v48 )
                CoTaskMemFree((LPVOID)v48);
              goto LABEL_98;
            }
            v52 = 0LL;
            v21 = v48;
            if ( v48 )
            {
              v22 = -1LL;
              do
                ++v22;
              while ( v48[v22] );
              if ( v22 > 0xFFFFFFFF )
              {
                v5 = -2147024362;
                goto LABEL_141;
              }
              WindowsDeleteString(v52);
              v52 = 0LL;
              v23 = WindowsCreateString(v21, v22, &v52);
            }
            else
            {
              v23 = Microsoft::WRL::Wrappers::HString::Set(
                      (Microsoft::WRL::Wrappers::HString *)&v52,
                      (const unsigned __int16 *)&word_1804A34A3[1],
                      0);
            }
            v5 = v23;
            if ( v23 >= 0 )
            {
              v24 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v46 + 112LL))(
                      v46,
                      v52);
              v5 = v24;
              if ( v24 >= 0 )
              {
                v47 = 0LL;
                pvar.vt = 0;
                v42 = PKEY_AppUserModel_DestListLogoUri;
                v43 = 29;
                v25 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
                        *(_QWORD *)a2,
                        &v42,
                        &pvar);
                if ( v25 >= 0 && !pvar.vt )
                  v25 = -2147023728;
                if ( v25 >= 0 )
                {
                  v47 = 0LL;
                  if ( pvar.vt == 31 && pvar.hVal.QuadPart )
                  {
                    v47 = pvar.bstrVal;
                    memset(&pvar, 0, sizeof(pvar));
                    v25 = 0;
                  }
                  else
                  {
                    v47 = 0LL;
                    if ( pvar.vt )
                      v25 = PropVariantToStringAlloc(&pvar, (PWSTR *)&v47);
                    else
                      v25 = -2147023728;
                  }
                }
                PropVariantClear(&pvar);
                if ( v25 < 0 )
                  goto LABEL_92;
                string1 = 0LL;
                v26 = v47;
                if ( v47 )
                {
                  do
                    ++v7;
                  while ( v47[v7] );
                  if ( v7 > 0xFFFFFFFF )
                  {
                    v5 = -2147024362;
                    goto LABEL_148;
                  }
                  WindowsDeleteString(string1);
                  string1 = 0LL;
                  v27 = WindowsCreateString(v26, v7, &string1);
                }
                else
                {
                  v27 = Microsoft::WRL::Wrappers::HString::Set(
                          (Microsoft::WRL::Wrappers::HString *)&string1,
                          (const unsigned __int16 *)&word_1804A34A3[1],
                          0);
                }
                v5 = v27;
                if ( v27 >= 0 )
                {
                  if ( string1 )
                  {
                    result[0] = 0;
                    v28 = WindowsCompareStringOrdinal(string1, string2, result);
                    if ( v28 < 0 )
                    {
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28, v29, v30);
                      goto LABEL_151;
                    }
                    if ( result[0] )
                    {
                      *(_QWORD *)&v42 = 0LL;
                      if ( WindowsCreateStringReference(
                             L"Windows.Foundation.Uri",
                             0x16u,
                             (HSTRING_HEADER *)&pvar.decVal.8,
                             (HSTRING *)&pvar) >= 0 )
                      {
LABEL_82:
                        v31 = *(_QWORD *)&pvar.vt;
                        v32 = v42;
                        if ( (_QWORD)v42 )
                        {
                          *(_QWORD *)&v42 = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                        }
                        v33 = RoGetActivationFactory(v31, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v42);
                        v5 = v33;
                        if ( v33 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x138,
                            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                            (const char *)(unsigned int)v33);
                        }
                        else
                        {
                          *(_QWORD *)result = 0LL;
                          v34 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, INT32 *))(*(_QWORD *)v42 + 48LL))(
                                  v42,
                                  string1,
                                  result);
                          v5 = v34;
                          if ( v34 < 0 )
                          {
                            v41 = 315LL;
                          }
                          else
                          {
                            v34 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, _QWORD))(*(_QWORD *)v46 + 128LL))(
                                    v46,
                                    *(_QWORD *)result);
                            v5 = v34;
                            if ( v34 >= 0 )
                            {
                              v35 = *(_QWORD *)result;
                              if ( *(_QWORD *)result )
                              {
                                *(_QWORD *)result = 0LL;
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
                              }
                              v36 = v42;
                              if ( (_QWORD)v42 )
                              {
                                *(_QWORD *)&v42 = 0LL;
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
                              }
                              goto LABEL_91;
                            }
                            v41 = 317LL;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)v41,
                            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                            (const char *)(unsigned int)v34);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)result);
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
LABEL_157:
                        WindowsDeleteString(string1);
                        string1 = 0LL;
LABEL_93:
                        if ( v47 )
                          CoTaskMemFree((LPVOID)v47);
                        goto LABEL_95;
                      }
LABEL_151:
                      RaiseException(0xC000000D, 1u, 0, 0LL);
                      goto LABEL_82;
                    }
                  }
LABEL_91:
                  WindowsDeleteString(string1);
                  string1 = 0LL;
LABEL_92:
                  v37 = v46;
                  v46 = 0LL;
                  *a3 = v37;
                  v5 = 0;
                  goto LABEL_93;
                }
LABEL_148:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x133,
                  (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                  (const char *)(unsigned int)v5);
                goto LABEL_157;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x12C,
                (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                (const char *)(unsigned int)v24);
LABEL_95:
              WindowsDeleteString(v52);
              v52 = 0LL;
              goto LABEL_96;
            }
LABEL_141:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x12A,
              (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
              (const char *)(unsigned int)v5);
            goto LABEL_95;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x123,
            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v20);
LABEL_98:
          WindowsDeleteString(v53);
          v53 = 0LL;
          goto LABEL_99;
        }
LABEL_133:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x121,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_98;
      }
LABEL_124:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v5);
LABEL_105:
      WindowsDeleteString(v54);
      v54 = 0LL;
      goto LABEL_106;
    }
LABEL_117:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v5);
LABEL_108:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_109;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x109,
    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v5);
LABEL_109:
  if ( sourceString )
    CoTaskMemFree((LPVOID)sourceString);
  return (unsigned int)v5;
}
