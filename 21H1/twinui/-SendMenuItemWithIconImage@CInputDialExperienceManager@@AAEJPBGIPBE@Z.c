/*
 * XREFs of ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AAEJPBGIPBE@Z @ 0x10291045
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x10290740 (-PopulateMenu@CInputDialExperienceManager@@UAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UInp.c)
 * Callees:
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009FDB8 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtr.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AAEJXZ @ 0x1028E997 (-EnsureWinRTStatics@CInputDialExperienceManager@@AAEJXZ.c)
 */

void *__thiscall CInputDialExperienceManager::SendMenuItemWithIconImage(
        CInputDialExperienceManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        CHostExperienceManager *a4)
{
  void *v5; // esi
  int v6; // edx
  int v7; // edi
  void *v8; // eax
  int v9; // ebx
  int v10; // esi
  void *v11; // eax
  void *v12; // eax
  int v13; // esi
  void *v14; // eax
  HSTRING v15; // esi
  int v16; // edx
  int v17; // edi
  int v18; // eax
  int v19; // edi
  int v20; // eax
  int v21; // eax
  const unsigned __int16 *v23; // [esp+0h] [ebp-C0h]
  const unsigned __int16 *v24; // [esp+0h] [ebp-C0h]
  HSTRING v25; // [esp+0h] [ebp-C0h]
  char *v26; // [esp+4h] [ebp-BCh]
  char *v27; // [esp+4h] [ebp-BCh]
  struct Windows::Foundation::Collections::IPropertySet *v28; // [esp+4h] [ebp-BCh]
  struct Windows::Foundation::Collections::IPropertySet *v29; // [esp+8h] [ebp-B8h]
  PCWSTR v30; // [esp+10h] [ebp-B0h] BYREF
  int v31; // [esp+14h] [ebp-ACh] BYREF
  int v32; // [esp+18h] [ebp-A8h] BYREF
  CHostExperienceManager *v33; // [esp+1Ch] [ebp-A4h] BYREF
  CHostExperienceManager *v34; // [esp+20h] [ebp-A0h] BYREF
  CHostExperienceManager *v35; // [esp+24h] [ebp-9Ch] BYREF
  const unsigned __int16 *v36; // [esp+28h] [ebp-98h]
  HSTRING v37; // [esp+2Ch] [ebp-94h] BYREF
  int v38; // [esp+30h] [ebp-90h] BYREF
  char v39; // [esp+37h] [ebp-89h] BYREF
  HSTRING_HEADER v40; // [esp+38h] [ebp-88h] BYREF
  int v41; // [esp+4Ch] [ebp-74h]
  HSTRING_HEADER v42; // [esp+50h] [ebp-70h] BYREF
  int v43; // [esp+64h] [ebp-5Ch]
  HSTRING_HEADER v44; // [esp+68h] [ebp-58h] BYREF
  int v45; // [esp+7Ch] [ebp-44h]
  HSTRING_HEADER v46; // [esp+80h] [ebp-40h] BYREF
  int v47; // [esp+94h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+98h] [ebp-28h] BYREF
  int v49; // [esp+ACh] [ebp-14h]
  int v50; // [esp+BCh] [ebp-4h]
  int retaddr; // [esp+C4h] [ebp+4h]

  v36 = (const unsigned __int16 *)this;
  v34 = 0;
  v30 = (PCWSTR)a2;
  v33 = a4;
  v50 = 0;
  v5 = (void *)CInputDialExperienceManager::EnsureWinRTStatics(this);
  if ( (int)v5 >= 0 )
  {
    v7 = *((_DWORD *)this + 64);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v34);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, CHostExperienceManager *, CHostExperienceManager **))(*(_DWORD *)v7 + 104))(
                   *(_DWORD *)(*(_DWORD *)v7 + 104),
                   v7,
                   a3,
                   v33,
                   &v34);
    if ( (int)v5 < 0 )
    {
      v6 = 605;
      goto LABEL_5;
    }
    v31 = 0;
    LOBYTE(v50) = 1;
    v8 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v34, (int)&v31);
    v5 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        607,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v8,
        (unsigned int)v23,
        v26,
        (int)v29);
LABEL_28:
      LOBYTE(v50) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v31);
      goto LABEL_29;
    }
    v35 = 0;
    LOBYTE(v50) = 2;
    v9 = *((_DWORD *)this + 64);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, &v30, v36, v23, (unsigned __int16 **)v26);
    LOBYTE(v50) = 3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v35);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, CHostExperienceManager **))(*(_DWORD *)v9 + 72))(
                    *(_DWORD *)(*(_DWORD *)v9 + 72),
                    v9,
                    *(_DWORD *)(v10 + 20),
                    &v35);
    v5 = v11;
    LOBYTE(v50) = 2;
    v47 = 0;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        610,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v11,
        (unsigned int)v24,
        v27,
        (int)v29);
LABEL_27:
      LOBYTE(v50) = 1;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v35);
      goto LABEL_28;
    }
    v32 = 0;
    LOBYTE(v50) = 4;
    v12 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v35, (int)&v32);
    v5 = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        612,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v12,
        (unsigned int)v24,
        v27,
        (int)v29);
LABEL_26:
      LOBYTE(v50) = 2;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v32);
      goto LABEL_27;
    }
    v37 = 0;
    LOBYTE(v50) = 5;
    v49 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    LOBYTE(v50) = 6;
    v13 = v49;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v37);
    v14 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(&v37, v13, 0);
    v5 = v14;
    LOBYTE(v50) = 5;
    v49 = 0;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        615,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v14,
        (unsigned int)v24,
        v27,
        (int)v29);
LABEL_25:
      LOBYTE(v50) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v37);
      goto LABEL_26;
    }
    v15 = v37;
    v33 = (CHostExperienceManager *)v37;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v33);
    v38 = 0;
    LOBYTE(v50) = 8;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v38);
    v5 = (void *)(**(int (__thiscall ***)(_DWORD, HSTRING, GUID *, int *))v15)(
                   **(_DWORD **)v15,
                   v15,
                   &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                   &v38);
    if ( (int)v5 >= 0 )
    {
      v17 = v38;
      v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v44,
              (PCWSTR *)off_10024E08,
              v36,
              v24,
              (unsigned __int16 **)v27);
      LOBYTE(v50) = 9;
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int, char *))(*(_DWORD *)v17 + 40))(
                     *(_DWORD *)(*(_DWORD *)v17 + 40),
                     v17,
                     *(_DWORD *)(v18 + 20),
                     v31,
                     &v39);
      LOBYTE(v50) = 8;
      v45 = 0;
      if ( (int)v5 >= 0 )
      {
        v19 = v38;
        v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &v42,
                (PCWSTR *)off_10024E28,
                v36,
                v24,
                (unsigned __int16 **)v27);
        LOBYTE(v50) = 10;
        v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int, char *))(*(_DWORD *)v19 + 40))(
                       *(_DWORD *)(*(_DWORD *)v19 + 40),
                       v19,
                       *(_DWORD *)(v20 + 20),
                       v32,
                       &v39);
        LOBYTE(v50) = 8;
        v43 = 0;
        if ( (int)v5 >= 0 )
        {
          v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v40,
                  (PCWSTR *)off_10024E2C,
                  v36,
                  v24,
                  (unsigned __int16 **)v27);
          LOBYTE(v50) = 11;
          v5 = (void *)ExperienceManagerUtils::RaiseReactivatedEvent(
                         *((_DWORD *)v36 + 40),
                         *((_DWORD *)v36 + 19),
                         *((ExperienceManagerUtils **)v36 + 17),
                         *((HSTRING *)v36 + 18),
                         *(HSTRING *)(v21 + 20),
                         v37,
                         0,
                         v25,
                         v28,
                         v29);
          LOBYTE(v50) = 8;
          v41 = 0;
          if ( (int)v5 >= 0 )
          {
            v5 = 0;
            goto LABEL_24;
          }
          v16 = 629;
        }
        else
        {
          v16 = 626;
        }
      }
      else
      {
        v16 = 623;
      }
    }
    else
    {
      v16 = 618;
    }
    wil::details::in1diag3::Return_Hr(
      v16,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v5,
      (unsigned int)v24,
      v27,
      (int)v29);
LABEL_24:
    LOBYTE(v50) = 7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v38);
    LOBYTE(v50) = 5;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v33);
    goto LABEL_25;
  }
  v6 = 603;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v5,
    (unsigned int)v23,
    v26,
    (int)v29);
LABEL_29:
  v50 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v34);
  return v5;
}
