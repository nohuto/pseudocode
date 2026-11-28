/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1028F5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@@Z @ 0x100AEDBC (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z @ 0x100CF3C4 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ??$GetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAPAU4@@Z1@Z @ 0x1024BB78 (--$GetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8.c)
 *     ??8Wrappers@WRL@Microsoft@@YG_NABQAUHSTRING__@@ABVHStringReference@012@@Z @ 0x1024C07F (--8Wrappers@WRL@Microsoft@@YG_NABQAUHSTRING__@@ABVHStringReference@012@@Z.c)
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAH@Z1@Z @ 0x1024E53E (--$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAUPoint@63@@Z1@Z @ 0x1024E5AC (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAU.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __thiscall CInputDialExperienceManager::OnEventQueued(
        void **this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  void *v5; // eax
  PCWSTR StringRawBuffer; // eax
  int v7; // eax
  char v8; // bl
  char v9; // al
  int v10; // eax
  char v11; // al
  int v12; // eax
  char v13; // al
  int v14; // eax
  char v15; // al
  int v16; // eax
  void *v17; // eax
  int v18; // ecx
  struct Windows::Foundation::Collections::IPropertySet **v19; // ecx
  int v20; // eax
  char v21; // al
  int v22; // eax
  void *v23; // eax
  int v24; // ecx
  int v25; // eax
  char v26; // al
  int v27; // eax
  void *v28; // eax
  double v29; // st7
  int v30; // eax
  char v31; // al
  int v32; // esi
  int v33; // ecx
  int LastError; // esi
  int v35; // edx
  HWND v36; // esi
  const WCHAR *v37; // eax
  const unsigned __int16 *v39; // [esp+0h] [ebp-160h]
  const unsigned __int16 *v40; // [esp+0h] [ebp-160h]
  const unsigned __int16 *v41; // [esp+0h] [ebp-160h]
  const unsigned __int16 *v42; // [esp+0h] [ebp-160h]
  const unsigned __int16 *v43; // [esp+0h] [ebp-160h]
  unsigned int v44; // [esp+0h] [ebp-160h]
  const unsigned __int16 *v45; // [esp+0h] [ebp-160h]
  unsigned int v46; // [esp+0h] [ebp-160h]
  const unsigned __int16 *v47; // [esp+0h] [ebp-160h]
  unsigned int v48; // [esp+0h] [ebp-160h]
  const unsigned __int16 *v49; // [esp+0h] [ebp-160h]
  void *v50; // [esp+0h] [ebp-160h]
  char *v51; // [esp+4h] [ebp-15Ch]
  unsigned __int16 **v52; // [esp+4h] [ebp-15Ch]
  unsigned __int16 **v53; // [esp+4h] [ebp-15Ch]
  unsigned __int16 **v54; // [esp+4h] [ebp-15Ch]
  unsigned __int16 **v55; // [esp+4h] [ebp-15Ch]
  const char *v56; // [esp+4h] [ebp-15Ch]
  unsigned __int16 **v57; // [esp+4h] [ebp-15Ch]
  const char *v58; // [esp+4h] [ebp-15Ch]
  unsigned __int16 **v59; // [esp+4h] [ebp-15Ch]
  const char *v60; // [esp+4h] [ebp-15Ch]
  unsigned __int16 **v61; // [esp+4h] [ebp-15Ch]
  char *v62; // [esp+4h] [ebp-15Ch]
  char *v63; // [esp+8h] [ebp-158h]
  int v64[2]; // [esp+10h] [ebp-150h] BYREF
  int v65; // [esp+18h] [ebp-148h] BYREF
  int v66; // [esp+1Ch] [ebp-144h] BYREF
  int v67; // [esp+20h] [ebp-140h] BYREF
  int v68; // [esp+24h] [ebp-13Ch] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v69; // [esp+28h] [ebp-138h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v70; // [esp+2Ch] [ebp-134h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v71; // [esp+30h] [ebp-130h] BYREF
  HSTRING string; // [esp+34h] [ebp-12Ch] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v73; // [esp+38h] [ebp-128h] BYREF
  HSTRING v74; // [esp+3Ch] [ebp-124h] BYREF
  HSTRING v75; // [esp+40h] [ebp-120h] BYREF
  const unsigned __int16 *v76; // [esp+44h] [ebp-11Ch]
  HSTRING_HEADER v77; // [esp+48h] [ebp-118h] BYREF
  int v78; // [esp+5Ch] [ebp-104h]
  HSTRING_HEADER v79; // [esp+60h] [ebp-100h] BYREF
  int v80; // [esp+74h] [ebp-ECh]
  HSTRING_HEADER v81; // [esp+78h] [ebp-E8h] BYREF
  int v82; // [esp+8Ch] [ebp-D4h]
  HSTRING_HEADER v83; // [esp+90h] [ebp-D0h] BYREF
  int v84; // [esp+A4h] [ebp-BCh]
  HSTRING_HEADER v85; // [esp+A8h] [ebp-B8h] BYREF
  int v86; // [esp+BCh] [ebp-A4h]
  HSTRING_HEADER v87; // [esp+C0h] [ebp-A0h] BYREF
  int v88; // [esp+D4h] [ebp-8Ch]
  HSTRING_HEADER v89; // [esp+D8h] [ebp-88h] BYREF
  int v90; // [esp+ECh] [ebp-74h]
  HSTRING_HEADER v91; // [esp+F0h] [ebp-70h] BYREF
  int v92; // [esp+104h] [ebp-5Ch]
  HSTRING_HEADER v93; // [esp+108h] [ebp-58h] BYREF
  int v94; // [esp+11Ch] [ebp-44h]
  HSTRING_HEADER v95; // [esp+120h] [ebp-40h] BYREF
  int v96; // [esp+134h] [ebp-2Ch]
  HSTRING_HEADER v97; // [esp+138h] [ebp-28h] BYREF
  int v98; // [esp+14Ch] [ebp-14h]
  int v99; // [esp+15Ch] [ebp-4h]
  void *retaddr; // [esp+164h] [ebp+4h]

  v76 = (const unsigned __int16 *)a2;
  v74 = a3;
  string = 0;
  v99 = 0;
  v5 = (void *)Microsoft::WRL::Wrappers::HString::Set(&string, &v74);
  if ( (int)v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      140,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v5,
      (unsigned int)v39,
      v51,
      (int)v63);
  }
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v97,
         (PCWSTR *)off_10024E44,
         v76,
         v39,
         (unsigned __int16 **)v51);
  v8 = 1;
  LOBYTE(v99) = 1;
  v9 = Microsoft::WRL::Wrappers::operator==(&v74, v7);
  LOBYTE(v99) = 0;
  v98 = 0;
  if ( v9 )
  {
    InputDialMenuStateModel::ProcessEvent(this[54], 11);
LABEL_41:
    LastError = 0;
    goto LABEL_42;
  }
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v95, (PCWSTR *)off_10024E3C, v76, v40, v52);
  LOBYTE(v99) = 2;
  v11 = Microsoft::WRL::Wrappers::operator==(&v74, v10);
  LOBYTE(v99) = 0;
  v96 = 0;
  if ( v11 )
  {
    InputDialMenuStateModel::ProcessEvent(this[54], 12);
    goto LABEL_41;
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v93, (PCWSTR *)off_10024E38, v76, v41, v53);
  LOBYTE(v99) = 3;
  v13 = Microsoft::WRL::Wrappers::operator==(&v74, v12);
  LOBYTE(v99) = 0;
  v94 = 0;
  if ( v13 )
  {
    InputDialMenuStateModel::ProcessEvent(this[54], 13);
    goto LABEL_41;
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v91, (PCWSTR *)off_10024E10, v76, v42, v54);
  LOBYTE(v99) = 4;
  v15 = Microsoft::WRL::Wrappers::operator==(&v74, v14);
  LOBYTE(v99) = 0;
  v92 = 0;
  if ( v15 )
  {
    v71 = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v71);
    LOBYTE(v99) = 5;
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v89, (PCWSTR *)off_10024E20, v76, v43, v55);
    LOBYTE(v99) = 6;
    v17 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v71,
                    *(HSTRING *)(v16 + 20),
                    (int)&v68,
                    &v68);
    if ( (int)v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v17,
        v44,
        v56,
        (int)v63);
      v8 = 0;
    }
    LOBYTE(v99) = 5;
    v90 = 0;
    if ( v8 )
    {
      v18 = (int)this[54];
      v67 = v68;
      InputDialMenuStateModel::ProcessEvent(v18, 16, &v67);
    }
    LOBYTE(v99) = 7;
    v19 = &v71;
    goto LABEL_40;
  }
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v87, (PCWSTR *)off_10024E14, v76, v43, v55);
  LOBYTE(v99) = 8;
  v21 = Microsoft::WRL::Wrappers::operator==(&v74, v20);
  LOBYTE(v99) = 0;
  v88 = 0;
  if ( v21 )
  {
    v70 = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v70);
    LOBYTE(v99) = 9;
    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v85, (PCWSTR *)off_10024E20, v76, v45, v57);
    LOBYTE(v99) = 10;
    v23 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v70,
                    *(HSTRING *)(v22 + 20),
                    (int)&v66,
                    &v66);
    if ( (int)v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v23,
        v46,
        v58,
        (int)v63);
      v8 = 0;
    }
    LOBYTE(v99) = 9;
    v86 = 0;
    if ( v8 )
    {
      v24 = (int)this[54];
      v65 = v66;
      InputDialMenuStateModel::ProcessEvent(v24, 17, &v65);
    }
    LOBYTE(v99) = 11;
    v19 = &v70;
    goto LABEL_40;
  }
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v83, (PCWSTR *)off_10024E18, v76, v45, v57);
  LOBYTE(v99) = 12;
  v26 = Microsoft::WRL::Wrappers::operator==(&v74, v25);
  LOBYTE(v99) = 0;
  v84 = 0;
  if ( v26 )
  {
    v69 = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v69);
    LOBYTE(v99) = 13;
    v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v81, (PCWSTR *)off_10024E00, v76, v47, v59);
    LOBYTE(v99) = 14;
    v28 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v69,
                    *(HSTRING *)(v27 + 20),
                    (int)v64,
                    v64);
    if ( (int)v28 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v28,
        v48,
        v60,
        (int)v63);
      v8 = 0;
    }
    LOBYTE(v99) = 13;
    v82 = 0;
    if ( v8 )
    {
      v29 = *(float *)&v64[1];
      this[50] = (void *)(int)*(float *)v64;
      this[51] = (void *)(int)v29;
    }
    LOBYTE(v99) = 15;
    v19 = &v69;
    goto LABEL_40;
  }
  v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v79, (PCWSTR *)off_10024E1C, v76, v47, v59);
  LOBYTE(v99) = 16;
  v31 = Microsoft::WRL::Wrappers::operator==(&v74, v30);
  LOBYTE(v99) = 0;
  v80 = 0;
  if ( !v31 )
    goto LABEL_41;
  v73 = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v73);
  v75 = 0;
  LOBYTE(v99) = 18;
  v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, (PCWSTR *)off_10024E24, v76, v49, v61);
  LOBYTE(v99) = 19;
  WindowsDeleteString(v75);
  v75 = 0;
  LastError = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v73,
                *(HSTRING *)(v32 + 20),
                v33,
                &v75);
  LOBYTE(v99) = 18;
  v78 = 0;
  if ( LastError >= 0 )
  {
    if ( Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
           (Microsoft::WRL::Wrappers::Details *)v50,
           (HSTRING)v62,
           (HSTRING)v63) )
    {
      v36 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*((_DWORD ***)v76 + 3));
      if ( !v36 )
      {
        LastError = -2147023728;
        v35 = 965;
        goto LABEL_35;
      }
      v37 = WindowsGetStringRawBuffer(v75, 0);
      if ( !SetWindowTextW(v36, v37) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      (int)retaddr,
                      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v50,
                      (unsigned int)v62,
                      v63);
        goto LABEL_38;
      }
    }
    LOBYTE(v99) = 17;
    WindowsDeleteString(v75);
    v75 = 0;
    LOBYTE(v99) = 23;
    v19 = &v73;
LABEL_40:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v19);
    LOBYTE(v99) = 0;
    goto LABEL_41;
  }
  v35 = 961;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    v35,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (void *)LastError,
    (unsigned int)v50,
    v62,
    (int)v63);
LABEL_38:
  LOBYTE(v99) = 17;
  WindowsDeleteString(v75);
  v75 = 0;
  LOBYTE(v99) = 22;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v73);
  LOBYTE(v99) = 0;
LABEL_42:
  v99 = -1;
  WindowsDeleteString(string);
  return LastError;
}
