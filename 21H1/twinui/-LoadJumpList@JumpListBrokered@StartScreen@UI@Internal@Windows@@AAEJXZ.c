/*
 * XREFs of ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJXZ @ 0x100A9578
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QAEJXZ @ 0x100A9351 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x100A6E77 (-InternalRelease@-$ComPtr@U-$IVector@PAVJumpListItem@StartScreen@UI@Windows@@@Collections@Founda.c)
 *     ??$As@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100A99FC (--$As@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@-$ComPtr@UIJumpListStatic.c)
 *     ??$?0$0CA@@StringReference@Internal@Windows@@QAE@AAY0CA@$$CBG@Z @ 0x100A9A2C (--$-0$0CA@@StringReference@Internal@Windows@@QAE@AAY0CA@$$CBG@Z.c)
 *     ??$As@UIInternalCustomDestinationList@@@?$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInternalCustomDestinationList@@@WRL@Microsoft@@@Details@12@@Z @ 0x100A9A51 (--$As@UIInternalCustomDestinationList@@@-$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QBEJV-.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIUnknown@@PAPAUIJumpListItem@235@@Z @ 0x100D4301 (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIUnkn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList(HSTRING *this)
{
  void *v2; // esi
  LPVOID v3; // esi
  PCWSTR StringRawBuffer; // eax
  struct IUnknown *v5; // ebx
  void *v6; // eax
  const unsigned __int16 *v7; // ecx
  int v8; // esi
  void *ActivationFactory; // eax
  void *v10; // eax
  int v11; // edi
  void *v12; // eax
  _DWORD **v13; // esi
  int v14; // edi
  int v15; // ecx
  int v16; // edi
  int v17; // ebx
  int v18; // edi
  void *v19; // eax
  void *v20; // eax
  LPVOID v21; // edi
  int v22; // ebx
  int v23; // edi
  _DWORD *v24; // esi
  CEnumerableObjectCollection *v26; // edi
  void *v27; // eax
  unsigned int v28; // [esp+0h] [ebp-9Ch]
  const char *v29; // [esp+4h] [ebp-98h]
  int v30; // [esp+8h] [ebp-94h]
  _BYTE v31[4]; // [esp+10h] [ebp-8Ch] BYREF
  int *v32; // [esp+14h] [ebp-88h]
  char v33; // [esp+18h] [ebp-84h]
  int v34; // [esp+1Ch] [ebp-80h] BYREF
  LPVOID pv; // [esp+20h] [ebp-7Ch]
  int v36; // [esp+24h] [ebp-78h]
  int v37; // [esp+28h] [ebp-74h]
  unsigned int v38; // [esp+2Ch] [ebp-70h] BYREF
  unsigned int v39; // [esp+30h] [ebp-6Ch] BYREF
  unsigned int v40; // [esp+34h] [ebp-68h] BYREF
  int v41; // [esp+38h] [ebp-64h] BYREF
  Windows::Internal::UI::StartScreen::JumpListBrokered *v42; // [esp+3Ch] [ebp-60h]
  int v43; // [esp+40h] [ebp-5Ch] BYREF
  int v44; // [esp+44h] [ebp-58h] BYREF
  int *v45; // [esp+48h] [ebp-54h] BYREF
  int v46; // [esp+4Ch] [ebp-50h] BYREF
  CEnumerableObjectCollection *v47; // [esp+50h] [ebp-4Ch] BYREF
  int v48; // [esp+54h] [ebp-48h] BYREF
  struct IUnknown *v49; // [esp+58h] [ebp-44h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v50; // [esp+5Ch] [ebp-40h] BYREF
  LPVOID ppv; // [esp+60h] [ebp-3Ch] BYREF
  _DWORD **v52; // [esp+64h] [ebp-38h] BYREF
  int v53; // [esp+68h] [ebp-34h] BYREF
  struct IUnknown *v54; // [esp+6Ch] [ebp-30h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v55; // [esp+70h] [ebp-2Ch] BYREF
  HSTRING string; // [esp+74h] [ebp-28h] BYREF
  int v57; // [esp+98h] [ebp-4h]

  v42 = (Windows::Internal::UI::StartScreen::JumpListBrokered *)this;
  ppv = 0;
  v57 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = (void *)CoCreateInstance(&CLSID_DestinationList, 0, 3u, &_GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &ppv);
  if ( (int)v2 < 0
    || this[8]
    && (v3 = ppv,
        StringRawBuffer = WindowsGetStringRawBuffer(this[8], 0),
        v2 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, PCWSTR))(*(_DWORD *)v3 + 12))(
                       *(_DWORD *)(*(_DWORD *)v3 + 12),
                       v3,
                       StringRawBuffer),
        (int)v2 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      v2,
      v28,
      v29,
      v30);
  }
  else
  {
    v5 = 0;
    v45 = 0;
    LOBYTE(v57) = 1;
    v6 = (void *)Microsoft::WRL::ComPtr<ICustomDestinationList>::As<IInternalCustomDestinationList>(&v45);
    v2 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        v6,
        v28,
        v29,
        v30);
    }
    else
    {
      v43 = 0;
      LOBYTE(v57) = 2;
      v8 = *(_DWORD *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[32])v7);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v43);
      ActivationFactory = (void *)RoGetActivationFactory(v8, &_GUID_a7e0c681_e67e_4b74_8250_3f322c4d92c3, &v43);
      v2 = ActivationFactory;
      if ( (int)ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          ActivationFactory,
          v28,
          v29,
          v30);
      }
      else
      {
        v41 = 0;
        LOBYTE(v57) = 3;
        v10 = (void *)Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>::As<Windows::Internal::UI::StartScreen::IJumpListSerializationStatics>(&v41);
        v2 = v10;
        if ( (int)v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            v10,
            v28,
            v29,
            v30);
        }
        else
        {
          v52 = 0;
          LOBYTE(v57) = 4;
          v11 = v41;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v52);
          v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD ***))(*(_DWORD *)v11 + 24))(
                          *(_DWORD *)(*(_DWORD *)v11 + 24),
                          v11,
                          dword_10440890,
                          &v52);
          v2 = v12;
          if ( (int)v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
              v12,
              v28,
              v29,
              v30);
          }
          else
          {
            v46 = 0;
            LOBYTE(v57) = 5;
            v13 = v52;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>::InternalRelease(&v46);
            v2 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v13)[6])((*v13)[6], v13, &v46);
            if ( (int)v2 < 0 )
              goto LABEL_62;
            v14 = 2;
            v15 = *v45;
            v55 = (struct Windows::UI::StartScreen::IJumpListItem *)2;
            v2 = (void *)(*(int (__thiscall **)(_DWORD, int *, unsigned int *))(v15 + 24))(
                           *(_DWORD *)(v15 + 24),
                           v45,
                           &v39);
            if ( (int)v2 < 0 )
              goto LABEL_62;
            v54 = 0;
            if ( v39 )
            {
              do
              {
                v34 = 0;
                pv = 0;
                v36 = 0;
                v37 = 0;
                v2 = (void *)(*(int (__thiscall **)(_DWORD, int *, struct IUnknown *, int, int *))(*v45 + 28))(
                               *(_DWORD *)(*v45 + 28),
                               v45,
                               v5,
                               1,
                               &v34);
                if ( (int)v2 < 0 )
                  goto LABEL_62;
                v33 = 1;
                v32 = &v34;
                LOBYTE(v57) = 6;
                if ( v34 == 1 )
                {
                  if ( pv == (LPVOID)2 )
                  {
                    v14 = 2;
                    goto LABEL_46;
                  }
                  if ( pv == (LPVOID)1 )
                  {
                    v14 = 1;
                    goto LABEL_46;
                  }
                  if ( pv == (LPVOID)-1 )
                  {
                    v14 = 0;
LABEL_46:
                    v55 = (struct Windows::UI::StartScreen::IJumpListItem *)v14;
                    goto LABEL_24;
                  }
                }
                else if ( !v34 || v34 == 2 )
                {
                  v53 = 0;
                  LOBYTE(v57) = 7;
                  v16 = (int)v45;
                  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v53);
                  v2 = (void *)(*(int (__thiscall **)(_DWORD, int, struct IUnknown *, GUID *, int *))(*(_DWORD *)v16 + 36))(
                                 *(_DWORD *)(*(_DWORD *)v16 + 36),
                                 v16,
                                 v5,
                                 &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                 &v53);
                  if ( (int)v2 < 0
                    || (v2 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v53 + 12))(
                                       *(_DWORD *)(*(_DWORD *)v53 + 12),
                                       v53,
                                       &v40),
                        (int)v2 < 0) )
                  {
                    wil::details::in1diag3::Return_Hr(
                      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                      v2,
                      v28,
                      v29,
                      v30);
LABEL_60:
                    LOBYTE(v57) = 6;
                    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v53);
                    LOBYTE(v57) = 5;
                    v33 = 0;
                    if ( !v34 )
                      CoTaskMemFree(pv);
                    goto LABEL_36;
                  }
                  v17 = 0;
                  if ( v40 )
                  {
                    while ( 1 )
                    {
                      v49 = 0;
                      LOBYTE(v57) = 8;
                      v18 = v53;
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v49);
                      v19 = (void *)(*(int (__thiscall **)(_DWORD, int, int, GUID *, struct IUnknown **))(*(_DWORD *)v18 + 16))(
                                      *(_DWORD *)(*(_DWORD *)v18 + 16),
                                      v18,
                                      v17,
                                      &_GUID_00000000_0000_0000_c000_000000000046,
                                      &v49);
                      v2 = v19;
                      if ( (int)v19 < 0 )
                        break;
                      v50 = 0;
                      LOBYTE(v57) = 9;
                      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v50);
                      if ( Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
                             v42,
                             v49,
                             &v50) >= 0 )
                      {
                        v20 = (void *)(*(int (__thiscall **)(_DWORD, int, struct Windows::UI::StartScreen::IJumpListItem *))(*(_DWORD *)v46 + 52))(
                                        *(_DWORD *)(*(_DWORD *)v46 + 52),
                                        v46,
                                        v50);
                        v2 = v20;
                        if ( (int)v20 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                            v20,
                            v28,
                            v29,
                            v30);
                          LOBYTE(v57) = 8;
                          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v50);
                          goto LABEL_58;
                        }
                      }
                      LOBYTE(v57) = 8;
                      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v50);
                      LOBYTE(v57) = 7;
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v49);
                      if ( ++v17 >= v40 )
                        goto LABEL_22;
                    }
                    wil::details::in1diag3::Return_Hr(
                      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                      v19,
                      v28,
                      v29,
                      v30);
LABEL_58:
                    LOBYTE(v57) = 7;
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v49);
                    goto LABEL_60;
                  }
LABEL_22:
                  LOBYTE(v57) = 6;
                  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v53);
                  v5 = v54;
                }
                v14 = (int)v55;
LABEL_24:
                LOBYTE(v57) = 5;
                v33 = 0;
                if ( !v34 )
                  CoTaskMemFree(pv);
                v5 = (struct IUnknown *)((char *)v5 + 1);
                v54 = v5;
              }
              while ( (unsigned int)v5 < v39 );
            }
            v2 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int))(*v52)[8])((*v52)[8], v52, v14);
            if ( (int)v2 < 0 )
            {
LABEL_62:
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                v2,
                v28,
                v29,
                v30);
            }
            else
            {
              v47 = 0;
              LOBYTE(v57) = 10;
              v21 = ppv;
              Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v47);
              v2 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _BYTE *, GUID *, CEnumerableObjectCollection **))(*(_DWORD *)v21 + 16))(
                             *(_DWORD *)(*(_DWORD *)v21 + 16),
                             v21,
                             v31,
                             &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                             &v47);
              if ( (int)v2 < 0
                || (v2 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *))(*(_DWORD *)v47 + 12))(
                                   *(_DWORD *)(*(_DWORD *)v47 + 12),
                                   v47,
                                   &v38),
                    (int)v2 < 0) )
              {
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                  v2,
                  v28,
                  v29,
                  v30);
              }
              else
              {
                v22 = 0;
                if ( v38 )
                {
                  while ( 1 )
                  {
                    v54 = 0;
                    LOBYTE(v57) = 11;
                    v26 = v47;
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v54);
                    v27 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int, GUID *, struct IUnknown **))(*(_DWORD *)v26 + 16))(
                                    *(_DWORD *)(*(_DWORD *)v26 + 16),
                                    v26,
                                    v22,
                                    &_GUID_00000000_0000_0000_c000_000000000046,
                                    &v54);
                    v2 = v27;
                    if ( (int)v27 < 0 )
                      break;
                    v55 = 0;
                    LOBYTE(v57) = 12;
                    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v55);
                    if ( Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
                           v42,
                           v54,
                           &v55) >= 0 )
                    {
                      v48 = 0;
                      LOBYTE(v57) = 13;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v48);
                      v2 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::UI::StartScreen::IJumpListItem *, GUID *, int *))v55)(
                                     **(_DWORD **)v55,
                                     v55,
                                     &_GUID_64384f1c_d1b5_43eb_a2b3_2befbde9a7a2,
                                     &v48);
                      if ( (int)v2 < 0
                        || (v2 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v48 + 24))(
                                           *(_DWORD *)(*(_DWORD *)v48 + 24),
                                           v48,
                                           1),
                            (int)v2 < 0)
                        || (v2 = (void *)(*(int (__thiscall **)(_DWORD, int, struct Windows::UI::StartScreen::IJumpListItem *))(*(_DWORD *)v46 + 52))(
                                           *(_DWORD *)(*(_DWORD *)v46 + 52),
                                           v46,
                                           v55),
                            (int)v2 < 0) )
                      {
                        wil::details::in1diag3::Return_Hr(
                          (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                          v2,
                          v28,
                          v29,
                          v30);
                        LOBYTE(v57) = 12;
                        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v48);
                        LOBYTE(v57) = 11;
                        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v55);
                        goto LABEL_74;
                      }
                      LOBYTE(v57) = 12;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v48);
                    }
                    LOBYTE(v57) = 11;
                    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v55);
                    LOBYTE(v57) = 10;
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v54);
                    if ( ++v22 >= v38 )
                      goto LABEL_31;
                  }
                  wil::details::in1diag3::Return_Hr(
                    (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                    v27,
                    v28,
                    v29,
                    v30);
LABEL_74:
                  LOBYTE(v57) = 10;
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v54);
                }
                else
                {
LABEL_31:
                  v44 = 0;
                  LOBYTE(v57) = 14;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v44);
                  v2 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v52)(
                                 **v52,
                                 v52,
                                 &_GUID_fa29c8a5_125f_4162_806b_3a7ffdb40eed,
                                 &v44);
                  if ( (int)v2 < 0
                    || (v23 = v44,
                        v24 = (_DWORD *)((char *)v42 + 40),
                        WindowsDeleteString(*((HSTRING *)v42 + 10)),
                        *v24 = 0,
                        v2 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v23 + 24))(
                                       *(_DWORD *)(*(_DWORD *)v23 + 24),
                                       v23,
                                       v24),
                        (int)v2 < 0) )
                  {
                    wil::details::in1diag3::Return_Hr(
                      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                      v2,
                      v28,
                      v29,
                      v30);
                  }
                  else
                  {
                    v2 = 0;
                  }
                  LOBYTE(v57) = 10;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v44);
                }
              }
              LOBYTE(v57) = 5;
              Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v47);
            }
LABEL_36:
            LOBYTE(v57) = 4;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>::InternalRelease(&v46);
          }
          LOBYTE(v57) = 3;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v52);
        }
        LOBYTE(v57) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
      }
      LOBYTE(v57) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v43);
    }
    LOBYTE(v57) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v45);
  }
  v57 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
