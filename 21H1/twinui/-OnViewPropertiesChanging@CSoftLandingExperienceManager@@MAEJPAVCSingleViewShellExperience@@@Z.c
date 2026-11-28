/*
 * XREFs of ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Attach@RoVariant@@QAEXPAUIInspectable@@@Z @ 0x100D697D (-Attach@RoVariant@@QAEXPAUIInspectable@@@Z.c)
 *     ??1RoVariant@@QAE@XZ @ 0x100D69CB (--1RoVariant@@QAE@XZ.c)
 *     ?VerifyPV@Accessor@RoVariant@@ABEJXZ @ 0x100D6AE0 (-VerifyPV@Accessor@RoVariant@@ABEJXZ.c)
 *     ??$As@U?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D6AEF (--$As@U-$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProper.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?GetAddressOf@HString@Wrappers@WRL@Microsoft@@QAEPAPAUHSTRING__@@XZ @ 0x1019E097 (-GetAddressOf@HString@Wrappers@WRL@Microsoft@@QAEPAPAUHSTRING__@@XZ.c)
 *     ?GetString@Accessor@RoVariant@@QBEJPAPAUHSTRING__@@@Z @ 0x101A8B00 (-GetString@Accessor@RoVariant@@QBEJPAPAUHSTRING__@@@Z.c)
 *     ?GetPoint@Accessor@RoVariant@@QBEJPAUPoint@Foundation@Windows@@@Z @ 0x10248E44 (-GetPoint@Accessor@RoVariant@@QBEJPAUPoint@Foundation@Windows@@@Z.c)
 *     ?GetRect@Accessor@RoVariant@@QBEJPAURect@Foundation@Windows@@@Z @ 0x10248E80 (-GetRect@Accessor@RoVariant@@QBEJPAURect@Foundation@Windows@@@Z.c)
 *     ?GetUInt64@Accessor@RoVariant@@QBEJPA_K@Z @ 0x10248EED (-GetUInt64@Accessor@RoVariant@@QBEJPA_K@Z.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z @ 0x1024A1C5 (-PositionView@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z @ 0x1024B295 (-TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z.c)
 */

void *__thiscall CSoftLandingExperienceManager::OnViewPropertiesChanging(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  void *v2; // eax
  void *String; // esi
  _DWORD *v4; // esi
  int v5; // eax
  int (__thiscall *v6)(_DWORD, _DWORD *, int, struct IInspectable **); // edi
  int v7; // edx
  int v8; // edx
  int v9; // eax
  unsigned int v10; // ebx
  _DWORD *v11; // esi
  int v12; // eax
  int (__thiscall *v13)(_DWORD, _DWORD *, int, struct IInspectable **); // edi
  int v14; // edx
  HSTRING *AddressOf; // eax
  _DWORD *v16; // esi
  int v17; // eax
  int (__thiscall *v18)(_DWORD, _DWORD *, int, struct IInspectable **); // edi
  int v19; // edx
  _DWORD *v20; // esi
  int v21; // eax
  int (__thiscall *v22)(_DWORD, _DWORD *, int, struct IInspectable **); // edi
  int v23; // edx
  _DWORD *v24; // esi
  int v25; // eax
  int (__thiscall *v26)(_DWORD, _DWORD *, int, struct IInspectable **); // edi
  int v27; // edx
  _DWORD *v28; // esi
  int v29; // eax
  int (__thiscall *v30)(_DWORD, _DWORD *, int, struct IInspectable **); // edi
  int v31; // edx
  HSTRING *v32; // eax
  CSoftLandingExperienceManager *v33; // edi
  unsigned int v35; // [esp+0h] [ebp-154h]
  const char *v36; // [esp+4h] [ebp-150h]
  int v37; // [esp+8h] [ebp-14Ch]
  unsigned __int64 v38; // [esp+10h] [ebp-144h] BYREF
  _DWORD v39[2]; // [esp+18h] [ebp-13Ch] BYREF
  _DWORD v40[2]; // [esp+20h] [ebp-134h] BYREF
  _DWORD v41[2]; // [esp+28h] [ebp-12Ch] BYREF
  _DWORD v42[2]; // [esp+30h] [ebp-124h] BYREF
  _DWORD v43[2]; // [esp+38h] [ebp-11Ch] BYREF
  _DWORD v44[2]; // [esp+40h] [ebp-114h] BYREF
  RoVariant *v45; // [esp+48h] [ebp-10Ch]
  struct IInspectable *v46; // [esp+4Ch] [ebp-108h] BYREF
  RoVariant *v47; // [esp+50h] [ebp-104h]
  struct IInspectable *v48; // [esp+54h] [ebp-100h] BYREF
  RoVariant *v49; // [esp+58h] [ebp-FCh]
  struct IInspectable *v50; // [esp+5Ch] [ebp-F8h] BYREF
  RoVariant *v51; // [esp+60h] [ebp-F4h]
  struct IInspectable *v52; // [esp+64h] [ebp-F0h] BYREF
  RoVariant *v53; // [esp+68h] [ebp-ECh]
  struct IInspectable *v54[2]; // [esp+6Ch] [ebp-E8h] BYREF
  struct IInspectable *v55; // [esp+74h] [ebp-E0h] BYREF
  int v56; // [esp+78h] [ebp-DCh] BYREF
  int v57; // [esp+7Ch] [ebp-D8h]
  int v58; // [esp+80h] [ebp-D4h] BYREF
  int v59; // [esp+84h] [ebp-D0h]
  unsigned int v60; // [esp+88h] [ebp-CCh] BYREF
  int v61; // [esp+8Ch] [ebp-C8h] BYREF
  int v62; // [esp+90h] [ebp-C4h]
  int v63; // [esp+94h] [ebp-C0h] BYREF
  int v64; // [esp+98h] [ebp-BCh]
  int v65; // [esp+9Ch] [ebp-B8h] BYREF
  int v66; // [esp+A0h] [ebp-B4h]
  int v67; // [esp+A4h] [ebp-B0h] BYREF
  int v68; // [esp+A8h] [ebp-ACh]
  CSoftLandingExperienceManager *v69; // [esp+ACh] [ebp-A8h]
  _DWORD *v70; // [esp+B0h] [ebp-A4h] BYREF
  HSTRING_HEADER v71; // [esp+B4h] [ebp-A0h] BYREF
  int v72; // [esp+C8h] [ebp-8Ch]
  HSTRING_HEADER v73; // [esp+CCh] [ebp-88h] BYREF
  int v74; // [esp+E0h] [ebp-74h]
  HSTRING_HEADER v75; // [esp+E4h] [ebp-70h] BYREF
  int v76; // [esp+F8h] [ebp-5Ch]
  HSTRING_HEADER v77; // [esp+FCh] [ebp-58h] BYREF
  int v78; // [esp+110h] [ebp-44h]
  HSTRING_HEADER v79; // [esp+114h] [ebp-40h] BYREF
  int v80; // [esp+128h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+12Ch] [ebp-28h] BYREF
  int v82; // [esp+140h] [ebp-14h]
  int v83; // [esp+150h] [ebp-4h]
  int retaddr; // [esp+158h] [ebp+4h]

  v69 = this;
  v70 = 0;
  v83 = 0;
  v2 = (void *)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                 (_DWORD ***)a2 + 4,
                 (int *)&v70);
  String = v2;
  if ( (int)v2 >= 0 )
  {
    v56 = 0;
    v57 = 0;
    LOBYTE(v83) = 1;
    v4 = v70;
    v5 = *v70;
    v55 = 0;
    v6 = *(int (__thiscall **)(_DWORD, _DWORD *, int, struct IInspectable **))(v5 + 24);
    v54[1] = (struct IInspectable *)&v56;
    LOBYTE(v83) = 2;
    v82 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewState", 0xAu, 9u);
    LOBYTE(v83) = 3;
    String = (void *)v6(v6, v4, v82, &v55);
    v82 = 0;
    LOBYTE(v83) = 1;
    RoVariant::Attach((RoVariant *)&v56, v55);
    if ( (int)String < 0 )
    {
      v7 = 883;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        String,
        v35,
        v36,
        v37);
LABEL_51:
      LOBYTE(v83) = 0;
      RoVariant::~RoVariant((RoVariant *)&v56);
      goto LABEL_52;
    }
    v44[0] = v56;
    v44[1] = v57;
    v60 = 0;
    String = (void *)RoVariant::Accessor::VerifyPV((RoVariant::Accessor *)v44);
    if ( (int)String < 0
      || (v9 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v8 + 44))(
                 *(_DWORD *)(*(_DWORD *)v8 + 44),
                 v8,
                 &v60),
          v10 = v60,
          String = (void *)v9,
          v9 < 0) )
    {
      v7 = 886;
      goto LABEL_8;
    }
    v58 = 0;
    v59 = 0;
    LOBYTE(v83) = 4;
    v11 = v70;
    v12 = *v70;
    v54[0] = 0;
    v13 = *(int (__thiscall **)(_DWORD, _DWORD *, int, struct IInspectable **))(v12 + 24);
    v53 = (RoVariant *)&v58;
    LOBYTE(v83) = 5;
    v80 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v79, L"Title", 6u, 5u);
    LOBYTE(v83) = 6;
    String = (void *)v13(v13, v11, v80, v54);
    v80 = 0;
    LOBYTE(v83) = 4;
    RoVariant::Attach(v53, v54[0]);
    if ( (int)String < 0 )
    {
      v14 = 890;
LABEL_48:
      wil::details::in1diag3::Return_Hr(
        v14,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        String,
        v35,
        v36,
        v37);
      goto LABEL_50;
    }
    if ( v58 )
    {
      v43[0] = v58;
      v43[1] = v59;
      AddressOf = Microsoft::WRL::Wrappers::HString::GetAddressOf((HSTRING *)v69 + 47);
      String = (void *)RoVariant::Accessor::GetString((RoVariant::Accessor *)v43, AddressOf);
      if ( (int)String < 0 )
      {
        v14 = 893;
        goto LABEL_48;
      }
    }
    if ( v10 <= 1 )
    {
      v61 = 0;
      v62 = 0;
      LOBYTE(v83) = 7;
      v16 = v70;
      v17 = *v70;
      v52 = 0;
      v18 = *(int (__thiscall **)(_DWORD, _DWORD *, int, struct IInspectable **))(v17 + 24);
      v51 = (RoVariant *)&v61;
      LOBYTE(v83) = 8;
      v78 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v77, L"Point", 6u, 5u);
      LOBYTE(v83) = 9;
      String = (void *)v18(v18, v16, v78, &v52);
      v78 = 0;
      LOBYTE(v83) = 7;
      RoVariant::Attach(v51, v52);
      if ( (int)String < 0 )
      {
        v19 = 899;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          v19,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          String,
          v35,
          v36,
          v37);
LABEL_42:
        LOBYTE(v83) = 4;
        RoVariant::~RoVariant((RoVariant *)&v61);
LABEL_50:
        LOBYTE(v83) = 1;
        RoVariant::~RoVariant((RoVariant *)&v58);
        goto LABEL_51;
      }
      if ( v61 )
      {
        v42[0] = v61;
        v42[1] = v62;
        String = (void *)RoVariant::Accessor::GetPoint(
                           (RoVariant::Accessor *)v42,
                           (CSoftLandingExperienceManager *)((char *)v69 + 196));
        if ( (int)String < 0 )
        {
          v19 = 902;
          goto LABEL_20;
        }
      }
      v63 = 0;
      v64 = 0;
      LOBYTE(v83) = 10;
      v20 = v70;
      v21 = *v70;
      v50 = 0;
      v22 = *(int (__thiscall **)(_DWORD, _DWORD *, int, struct IInspectable **))(v21 + 24);
      v49 = (RoVariant *)&v63;
      LOBYTE(v83) = 11;
      v76 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v75, L"hWndTarget", 0xBu, 0xAu);
      LOBYTE(v83) = 12;
      String = (void *)v22(v22, v20, v76, &v50);
      v76 = 0;
      LOBYTE(v83) = 10;
      RoVariant::Attach(v49, v50);
      if ( (int)String < 0 )
      {
        v23 = 906;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          v23,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          String,
          v35,
          v36,
          v37);
LABEL_41:
        LOBYTE(v83) = 7;
        RoVariant::~RoVariant((RoVariant *)&v63);
        goto LABEL_42;
      }
      if ( v63 )
      {
        v41[0] = v63;
        v41[1] = v64;
        String = (void *)RoVariant::Accessor::GetUInt64((RoVariant::Accessor *)v41, &v38);
        if ( (int)String < 0 )
        {
          v23 = 910;
          goto LABEL_26;
        }
        *((_DWORD *)v69 + 60) = v38;
      }
      v65 = 0;
      v66 = 0;
      LOBYTE(v83) = 13;
      v24 = v70;
      v25 = *v70;
      v48 = 0;
      v26 = *(int (__thiscall **)(_DWORD, _DWORD *, int, struct IInspectable **))(v25 + 24);
      v47 = (RoVariant *)&v65;
      LOBYTE(v83) = 14;
      v74 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v73, L"Anchor", 7u, 6u);
      LOBYTE(v83) = 15;
      String = (void *)v26(v26, v24, v74, &v48);
      v74 = 0;
      LOBYTE(v83) = 13;
      RoVariant::Attach(v47, v48);
      if ( (int)String < 0 )
      {
        v27 = 915;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          v27,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          String,
          v35,
          v36,
          v37);
LABEL_40:
        LOBYTE(v83) = 10;
        RoVariant::~RoVariant((RoVariant *)&v65);
        goto LABEL_41;
      }
      if ( v65 )
      {
        v40[0] = v65;
        v40[1] = v66;
        String = (void *)RoVariant::Accessor::GetRect(
                           (RoVariant::Accessor *)v40,
                           (CSoftLandingExperienceManager *)((char *)v69 + 204));
        if ( (int)String < 0 )
        {
          v27 = 918;
          goto LABEL_33;
        }
      }
      v67 = 0;
      v68 = 0;
      LOBYTE(v83) = 16;
      v28 = v70;
      v29 = *v70;
      v46 = 0;
      v30 = *(int (__thiscall **)(_DWORD, _DWORD *, int, struct IInspectable **))(v29 + 24);
      v45 = (RoVariant *)&v67;
      LOBYTE(v83) = 17;
      v72 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v71, L"EventTrackingURI", 0x11u, 0x10u);
      LOBYTE(v83) = 18;
      String = (void *)v30(v30, v28, v72, &v46);
      v72 = 0;
      LOBYTE(v83) = 16;
      RoVariant::Attach(v45, v46);
      if ( (int)String < 0 )
      {
        v31 = 922;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          v31,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          String,
          v35,
          v36,
          v37);
        LOBYTE(v83) = 13;
        RoVariant::~RoVariant((RoVariant *)&v67);
        goto LABEL_40;
      }
      if ( v67 )
      {
        v39[0] = v67;
        v39[1] = v68;
        v32 = Microsoft::WRL::Wrappers::HString::GetAddressOf((HSTRING *)v69 + 48);
        String = (void *)RoVariant::Accessor::GetString((RoVariant::Accessor *)v39, v32);
        if ( (int)String < 0 )
        {
          v31 = 925;
          goto LABEL_39;
        }
      }
      LOBYTE(v83) = 13;
      RoVariant::~RoVariant((RoVariant *)&v67);
      LOBYTE(v83) = 10;
      RoVariant::~RoVariant((RoVariant *)&v65);
      LOBYTE(v83) = 7;
      RoVariant::~RoVariant((RoVariant *)&v63);
      LOBYTE(v83) = 4;
      RoVariant::~RoVariant((RoVariant *)&v61);
    }
    v33 = v69;
    String = (void *)CSoftLandingExperienceManager::PositionView((char *)v69 - 44, v10);
    if ( (int)String >= 0 )
    {
      String = (void *)CSoftLandingExperienceManager::TransitionToState((char *)v33 - 44, v10);
      if ( (int)String >= 0 )
      {
        String = 0;
        goto LABEL_50;
      }
      v14 = 930;
    }
    else
    {
      v14 = 929;
    }
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    880,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v2,
    v35,
    v36,
    v37);
LABEL_52:
  v83 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v70);
  return String;
}
