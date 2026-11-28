/*
 * XREFs of ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YGJPBG0@Z @ 0x10352DA2
 * Callers:
 *     _lambda_9be13682c2e699f052e997bfb40691c4_::operator() @ 0x10149134 (_lambda_9be13682c2e699f052e997bfb40691c4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QAE@AAY0CN@$$CBG@Z @ 0x10108D01 (--$-0$0CN@@StringReference@Internal@Windows@@QAE@AAY0CN@$$CBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YGJPBG@Z @ 0x10352CC0 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YGJPBG@Z.c)
 */

int __fastcall ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
        const WCHAR *a1,
        const WCHAR *a2)
{
  int v2; // esi
  void *ActivationFactory; // eax
  int v4; // esi
  int v5; // ebx
  int v6; // esi
  void *v7; // eax
  HSTRING v8; // ebx
  int v9; // esi
  void *v10; // eax
  int v11; // edi
  void *v12; // eax
  int v13; // esi
  void *v14; // eax
  void *v15; // eax
  int v16; // edi
  void *v17; // eax
  void *v18; // eax
  HSTRING v19; // esi
  void *v20; // eax
  int v21; // edi
  void *v22; // eax
  void *v23; // eax
  int v24; // ebx
  int v25; // edi
  void *v26; // eax
  void *v27; // eax
  int v28; // edi
  void *v29; // eax
  int v30; // esi
  void *v31; // eax
  const WCHAR *StringRawBuffer; // eax
  int v34; // esi
  void *v35; // eax
  WCHAR *v36; // eax
  void *v37; // eax
  const unsigned __int16 *v38; // [esp+0h] [ebp-E0h]
  unsigned int v39; // [esp+0h] [ebp-E0h]
  unsigned __int16 **v40; // [esp+4h] [ebp-DCh]
  const char *v41; // [esp+4h] [ebp-DCh]
  int v42; // [esp+8h] [ebp-D8h]
  PCWSTR v43; // [esp+10h] [ebp-D0h] BYREF
  LPCWCH lpString2; // [esp+14h] [ebp-CCh]
  unsigned int v45; // [esp+18h] [ebp-C8h] BYREF
  unsigned int v46; // [esp+1Ch] [ebp-C4h] BYREF
  int v47; // [esp+20h] [ebp-C0h] BYREF
  int v48; // [esp+24h] [ebp-BCh] BYREF
  int v49; // [esp+28h] [ebp-B8h] BYREF
  int v50; // [esp+2Ch] [ebp-B4h] BYREF
  int v51; // [esp+30h] [ebp-B0h] BYREF
  int v52; // [esp+34h] [ebp-ACh] BYREF
  int v53; // [esp+38h] [ebp-A8h] BYREF
  int v54; // [esp+3Ch] [ebp-A4h] BYREF
  int v55; // [esp+40h] [ebp-A0h] BYREF
  int v56; // [esp+44h] [ebp-9Ch] BYREF
  int v57; // [esp+48h] [ebp-98h] BYREF
  int v58; // [esp+4Ch] [ebp-94h] BYREF
  HSTRING string; // [esp+50h] [ebp-90h] BYREF
  HSTRING v60; // [esp+54h] [ebp-8Ch] BYREF
  HSTRING v61; // [esp+58h] [ebp-88h] BYREF
  HSTRING_HEADER v62; // [esp+70h] [ebp-70h] BYREF
  int v63; // [esp+84h] [ebp-5Ch]
  HSTRING_HEADER v64; // [esp+88h] [ebp-58h] BYREF
  int v65; // [esp+9Ch] [ebp-44h]
  HSTRING_HEADER v66; // [esp+A0h] [ebp-40h] BYREF
  int v67; // [esp+B4h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+B8h] [ebp-28h] BYREF
  int v69; // [esp+CCh] [ebp-14h]
  int v70; // [esp+DCh] [ebp-4h]
  int retaddr; // [esp+E4h] [ebp+4h]

  lpString2 = a2;
  v43 = a1;
  v49 = 0;
  v70 = 0;
  v69 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.PackageFamily",
    0x2Fu,
    0x2Eu);
  LOBYTE(v70) = 1;
  v2 = v69;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v49);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_86f5b0ee_9560_4d76_a06a_ca4c8bfe4426, &v49);
  v4 = (int)ActivationFactory;
  LOBYTE(v70) = 0;
  v69 = 0;
  if ( (int)ActivationFactory >= 0 )
  {
    v50 = 0;
    LOBYTE(v70) = 2;
    v5 = v49;
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v62,
           &v43,
           (const unsigned __int16 *)lpString2,
           v38,
           v40);
    LOBYTE(v70) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v5 + 64))(
                   *(_DWORD *)(*(_DWORD *)v5 + 64),
                   v5,
                   *(_DWORD *)(v6 + 20),
                   &v50);
    v4 = (int)v7;
    LOBYTE(v70) = 2;
    v8 = 0;
    v63 = 0;
    if ( (int)v7 >= 0 )
    {
      v51 = 0;
      LOBYTE(v70) = 4;
      v67 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v66,
        L"Windows.Internal.StateRepository.Package",
        0x29u,
        0x28u);
      LOBYTE(v70) = 5;
      v9 = v67;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v51);
      v10 = (void *)RoGetActivationFactory(v9, &_GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419, &v51);
      v4 = (int)v10;
      LOBYTE(v70) = 4;
      v67 = 0;
      if ( (int)v10 >= 0 )
      {
        v53 = 0;
        LOBYTE(v70) = 6;
        v11 = v51;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v53);
        v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v11 + 104))(
                        *(_DWORD *)(*(_DWORD *)v11 + 104),
                        v11,
                        v50,
                        &v53);
        v4 = (int)v12;
        if ( (int)v12 >= 0 )
        {
          v52 = 0;
          LOBYTE(v70) = 7;
          v65 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v64,
            L"Windows.Internal.StateRepository.ApplicationResourceResolver",
            0x3Du,
            0x3Cu);
          LOBYTE(v70) = 8;
          v13 = v65;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
          v14 = (void *)RoGetActivationFactory(v13, &_GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v52);
          v4 = (int)v14;
          LOBYTE(v70) = 7;
          v65 = 0;
          if ( (int)v14 >= 0 )
          {
            v15 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v53 + 28))(
                            *(_DWORD *)(*(_DWORD *)v53 + 28),
                            v53,
                            &v45);
            v4 = (int)v15;
            if ( (int)v15 >= 0 )
            {
              v60 = 0;
              if ( v45 )
              {
                while ( 1 )
                {
                  v56 = 0;
                  LOBYTE(v70) = 9;
                  v16 = v53;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
                  v17 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v16 + 24))(
                                  *(_DWORD *)(*(_DWORD *)v16 + 24),
                                  v16,
                                  v8,
                                  &v56);
                  v4 = (int)v17;
                  if ( (int)v17 < 0 )
                    break;
                  v18 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v56 + 104))(
                                  *(_DWORD *)(*(_DWORD *)v56 + 104),
                                  v56,
                                  &v48);
                  v4 = (int)v18;
                  if ( (int)v18 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      65,
                      retaddr,
                      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                      v18,
                      v39,
                      v41,
                      v42);
                    goto LABEL_60;
                  }
                  if ( v48 == 1 || v48 == 16 || v48 == 32 )
                  {
                    v54 = 0;
                    LOBYTE(v70) = 10;
                    v19 = *Windows::Internal::StringReference::StringReference(
                             &v61,
                             L"Windows.Internal.StateRepository.Application");
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v54);
                    v20 = (void *)RoGetActivationFactory(v19, &_GUID_d81e96f1_a89c_417e_9335_59531026309d, &v54);
                    v4 = (int)v20;
                    if ( (int)v20 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        72,
                        retaddr,
                        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                        v20,
                        v39,
                        v41,
                        v42);
                      goto LABEL_57;
                    }
                    v57 = 0;
                    LOBYTE(v70) = 11;
                    v21 = v54;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
                    v22 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v21 + 72))(
                                    *(_DWORD *)(*(_DWORD *)v21 + 72),
                                    v21,
                                    v56,
                                    &v57);
                    v4 = (int)v22;
                    if ( (int)v22 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        74,
                        retaddr,
                        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                        v22,
                        v39,
                        v41,
                        v42);
                      goto LABEL_55;
                    }
                    v23 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v57 + 28))(
                                    *(_DWORD *)(*(_DWORD *)v57 + 28),
                                    v57,
                                    &v46);
                    v4 = (int)v23;
                    if ( (int)v23 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        76,
                        retaddr,
                        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                        v23,
                        v39,
                        v41,
                        v42);
                      goto LABEL_55;
                    }
                    v24 = 0;
                    if ( v46 )
                    {
                      while ( 1 )
                      {
                        v58 = 0;
                        LOBYTE(v70) = 12;
                        v25 = v57;
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v58);
                        v26 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v25 + 24))(
                                        *(_DWORD *)(*(_DWORD *)v25 + 24),
                                        v25,
                                        v24,
                                        &v58);
                        v4 = (int)v26;
                        if ( (int)v26 < 0 )
                          break;
                        v47 = 0;
                        v27 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v58 + 436))(
                                        *(_DWORD *)(*(_DWORD *)v58 + 436),
                                        v58,
                                        &v47);
                        v4 = (int)v27;
                        if ( (int)v27 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            84,
                            retaddr,
                            (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                            v27,
                            v39,
                            v41,
                            v42);
                          goto LABEL_52;
                        }
                        if ( v47 != 1 )
                        {
                          v55 = 0;
                          LOBYTE(v70) = 13;
                          v28 = v52;
                          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v55);
                          v29 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v28 + 24))(
                                          *(_DWORD *)(*(_DWORD *)v28 + 24),
                                          v28,
                                          v58,
                                          &v55);
                          v4 = (int)v29;
                          if ( (int)v29 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              92,
                              retaddr,
                              (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                              v29,
                              v39,
                              v41,
                              v42);
                            goto LABEL_49;
                          }
                          string = 0;
                          LOBYTE(v70) = 14;
                          v30 = v55;
                          WindowsDeleteString(0);
                          string = 0;
                          v31 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v30 + 24))(
                                          *(_DWORD *)(*(_DWORD *)v30 + 24),
                                          v30,
                                          &string);
                          v4 = (int)v31;
                          if ( (int)v31 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              94,
                              retaddr,
                              (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                              v31,
                              v39,
                              v41,
                              v42);
                            goto LABEL_47;
                          }
                          StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
                          if ( CompareStringOrdinal(StringRawBuffer, -1, lpString2, -1, 1) == 2 )
                          {
                            v60 = 0;
                            LOBYTE(v70) = 15;
                            v34 = v58;
                            WindowsDeleteString(0);
                            v60 = 0;
                            v35 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v34 + 140))(
                                            *(_DWORD *)(*(_DWORD *)v34 + 140),
                                            v34,
                                            &v60);
                            v4 = (int)v35;
                            if ( (int)v35 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                101,
                                retaddr,
                                (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                                v35,
                                v39,
                                v41,
                                v42);
                            }
                            else
                            {
                              v36 = (WCHAR *)WindowsGetStringRawBuffer(v60, 0);
                              v37 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(v36);
                              v4 = (int)v37;
                              if ( (int)v37 >= 0 )
                              {
                                LOBYTE(v70) = 14;
                                WindowsDeleteString(v60);
                                v60 = 0;
                                LOBYTE(v70) = 13;
                                WindowsDeleteString(string);
                                string = 0;
                                LOBYTE(v70) = 12;
                                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v55);
                                LOBYTE(v70) = 11;
                                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v58);
                                LOBYTE(v70) = 10;
                                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
                                LOBYTE(v70) = 9;
                                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v54);
                                LOBYTE(v70) = 7;
                                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
                                v4 = 0;
                                goto LABEL_35;
                              }
                              wil::details::in1diag3::Return_Hr(
                                102,
                                retaddr,
                                (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                                v37,
                                v39,
                                v41,
                                v42);
                            }
                            LOBYTE(v70) = 14;
                            WindowsDeleteString(v60);
                            v60 = 0;
LABEL_47:
                            LOBYTE(v70) = 13;
                            WindowsDeleteString(string);
                            string = 0;
LABEL_49:
                            LOBYTE(v70) = 12;
                            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v55);
                            goto LABEL_52;
                          }
                          LOBYTE(v70) = 13;
                          WindowsDeleteString(string);
                          string = 0;
                          LOBYTE(v70) = 12;
                          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v55);
                        }
                        LOBYTE(v70) = 11;
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v58);
                        if ( ++v24 >= v46 )
                          goto LABEL_32;
                      }
                      wil::details::in1diag3::Return_Hr(
                        80,
                        retaddr,
                        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                        v26,
                        v39,
                        v41,
                        v42);
LABEL_52:
                      LOBYTE(v70) = 11;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v58);
LABEL_55:
                      LOBYTE(v70) = 10;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
LABEL_57:
                      LOBYTE(v70) = 9;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v54);
                      goto LABEL_60;
                    }
LABEL_32:
                    LOBYTE(v70) = 10;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
                    LOBYTE(v70) = 9;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v54);
                    v8 = v60;
                  }
                  LOBYTE(v70) = 7;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
                  v8 = (HSTRING)((char *)v8 + 1);
                  v60 = v8;
                  if ( (unsigned int)v8 >= v45 )
                    goto LABEL_34;
                }
                wil::details::in1diag3::Return_Hr(
                  63,
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  v17,
                  v39,
                  v41,
                  v42);
LABEL_60:
                LOBYTE(v70) = 7;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
              }
              else
              {
LABEL_34:
                v4 = -2147023728;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                59,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                v15,
                v39,
                v41,
                v42);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              55,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
              v14,
              v39,
              v41,
              v42);
          }
LABEL_35:
          LOBYTE(v70) = 6;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            49,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
            v12,
            v39,
            v41,
            v42);
        }
        LOBYTE(v70) = 4;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v53);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          47,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
          v10,
          v39,
          v41,
          v42);
      }
      LOBYTE(v70) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v51);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        42,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v7,
        v39,
        v41,
        v42);
    }
    LOBYTE(v70) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      40,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      ActivationFactory,
      (unsigned int)v38,
      (const char *)v40,
      v42);
  }
  v70 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v49);
  return v4;
}
