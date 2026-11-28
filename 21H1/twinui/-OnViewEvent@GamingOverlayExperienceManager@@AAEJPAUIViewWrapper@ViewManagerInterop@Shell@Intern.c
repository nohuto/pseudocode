/*
 * XREFs of ?OnViewEvent@GamingOverlayExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102718A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___ @ 0x101B6A15 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101B6A15.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     ?SetInitialWindowPosition@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274818 (-SetInitialWindowPosition@GamingOverlayExperienceManager@@AAEJXZ.c)
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x10275561 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 */

int __thiscall GamingOverlayExperienceManager::OnViewEvent(
        GamingOverlayExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  char *v4; // edi
  char **v5; // edx
  void (__stdcall **v6)(LPCRITICAL_SECTION); // ecx
  void *v8; // eax
  int v9; // esi
  void *v10; // eax
  int v11; // esi
  void *v12; // eax
  void *v13; // eax
  void *v14; // eax
  int v15; // esi
  void *v16; // eax
  void *v17; // eax
  void *v18; // eax
  void *v19; // eax
  void *v20; // eax
  void *v21; // eax
  void *v22; // eax
  _DWORD *v23; // eax
  int *v24; // eax
  _DWORD *v25; // edx
  int v26; // eax
  void *v27; // eax
  void *v28; // eax
  int *v29; // eax
  GamingOverlayExperienceManager *v30; // esi
  int (__thiscall *v31)(_DWORD, _DWORD, _DWORD); // ecx
  void *v32; // eax
  void *v33; // [esp+0h] [ebp-178h]
  const char *v34; // [esp+4h] [ebp-174h]
  const char *v35; // [esp+8h] [ebp-170h]
  _DWORD v36[10]; // [esp+10h] [ebp-168h] BYREF
  _DWORD v37[4]; // [esp+38h] [ebp-140h] BYREF
  char *v38; // [esp+48h] [ebp-130h] BYREF
  char *v39; // [esp+4Ch] [ebp-12Ch] BYREF
  void *v40; // [esp+50h] [ebp-128h]
  void (__stdcall *v41)(LPCRITICAL_SECTION); // [esp+54h] [ebp-124h] BYREF
  char *v42; // [esp+58h] [ebp-120h] BYREF
  void (__stdcall *v43)(LPCRITICAL_SECTION); // [esp+5Ch] [ebp-11Ch] BYREF
  char *v44; // [esp+60h] [ebp-118h] BYREF
  void (__stdcall *v45)(LPCRITICAL_SECTION); // [esp+64h] [ebp-114h] BYREF
  void (__stdcall *v46)(LPCRITICAL_SECTION); // [esp+68h] [ebp-110h] BYREF
  char *v47; // [esp+6Ch] [ebp-10Ch] BYREF
  void *v48; // [esp+70h] [ebp-108h]
  void (__stdcall *v49)(LPCRITICAL_SECTION); // [esp+74h] [ebp-104h] BYREF
  char *v50; // [esp+78h] [ebp-100h] BYREF
  void *v53; // [esp+84h] [ebp-F4h]
  void (__stdcall *v54)(LPCRITICAL_SECTION); // [esp+88h] [ebp-F0h] BYREF
  char *v55; // [esp+8Ch] [ebp-ECh] BYREF
  char *v56; // [esp+90h] [ebp-E8h] BYREF
  void (__stdcall *v57)(LPCRITICAL_SECTION); // [esp+94h] [ebp-E4h] BYREF
  char *v58; // [esp+98h] [ebp-E0h] BYREF
  void *v59; // [esp+9Ch] [ebp-DCh]
  void (__stdcall *v60)(LPCRITICAL_SECTION); // [esp+A0h] [ebp-D8h] BYREF
  char *v61; // [esp+A4h] [ebp-D4h] BYREF
  void *v62; // [esp+A8h] [ebp-D0h]
  void (__stdcall *v63)(LPCRITICAL_SECTION); // [esp+ACh] [ebp-CCh] BYREF
  char *v64; // [esp+B0h] [ebp-C8h] BYREF
  void *v65; // [esp+B4h] [ebp-C4h]
  void (__stdcall *v66)(LPCRITICAL_SECTION); // [esp+B8h] [ebp-C0h] BYREF
  char *v67; // [esp+BCh] [ebp-BCh] BYREF
  void *v68; // [esp+C0h] [ebp-B8h]
  void (__stdcall *v69)(LPCRITICAL_SECTION); // [esp+C4h] [ebp-B4h] BYREF
  char *v70; // [esp+C8h] [ebp-B0h] BYREF
  void *v71; // [esp+CCh] [ebp-ACh]
  void (__stdcall *v72)(LPCRITICAL_SECTION); // [esp+D0h] [ebp-A8h] BYREF
  char *v73; // [esp+D4h] [ebp-A4h] BYREF
  void *v74; // [esp+D8h] [ebp-A0h]
  void (__stdcall *v75)(LPCRITICAL_SECTION); // [esp+DCh] [ebp-9Ch] BYREF
  char *v76; // [esp+E0h] [ebp-98h] BYREF
  void *v77; // [esp+E4h] [ebp-94h]
  void (__stdcall *v78)(LPCRITICAL_SECTION); // [esp+E8h] [ebp-90h] BYREF
  char *v79; // [esp+ECh] [ebp-8Ch] BYREF
  void *v80; // [esp+F0h] [ebp-88h]
  void (__stdcall *v81)(LPCRITICAL_SECTION); // [esp+F4h] [ebp-84h] BYREF
  char *v82; // [esp+F8h] [ebp-80h] BYREF
  void *v83; // [esp+FCh] [ebp-7Ch]
  void (__stdcall *v84)(LPCRITICAL_SECTION); // [esp+100h] [ebp-78h] BYREF
  char *v85; // [esp+104h] [ebp-74h] BYREF
  void *v86; // [esp+108h] [ebp-70h]
  void (__stdcall *v87)(LPCRITICAL_SECTION); // [esp+10Ch] [ebp-6Ch] BYREF
  char *v88; // [esp+110h] [ebp-68h] BYREF
  void *v89; // [esp+114h] [ebp-64h]
  void (__stdcall *v90)(LPCRITICAL_SECTION); // [esp+118h] [ebp-60h] BYREF
  char *v91; // [esp+11Ch] [ebp-5Ch] BYREF
  void *v92; // [esp+120h] [ebp-58h]
  int v93; // [esp+124h] [ebp-54h] BYREF
  int *v94; // [esp+128h] [ebp-50h]
  int v95; // [esp+12Ch] [ebp-4Ch]
  void *updated; // [esp+130h] [ebp-48h]
  int v97; // [esp+134h] [ebp-44h] BYREF
  int v98; // [esp+138h] [ebp-40h] BYREF
  void (__stdcall *v99)(LPCRITICAL_SECTION); // [esp+13Ch] [ebp-3Ch] BYREF
  int *v100; // [esp+140h] [ebp-38h]
  _DWORD *v101; // [esp+144h] [ebp-34h]
  int v102; // [esp+148h] [ebp-30h] BYREF
  int *v103; // [esp+14Ch] [ebp-2Ch]
  int v104; // [esp+150h] [ebp-28h] BYREF
  GamingOverlayExperienceManager *v105; // [esp+154h] [ebp-24h]
  int v106; // [esp+158h] [ebp-20h] BYREF
  _DWORD *v107; // [esp+15Ch] [ebp-1Ch] BYREF
  int v108; // [esp+160h] [ebp-18h] BYREF
  int v109[4]; // [esp+164h] [ebp-14h] BYREF
  int v110; // [esp+174h] [ebp-4h]
  void *retaddr; // [esp+17Ch] [ebp+4h]

  v105 = this;
  v4 = (char *)this + 144;
  v37[3] = (char *)this + 144;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v36[7] = v4;
  v110 = 1;
  v103 = (int *)((char *)this + 120);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 30,
    (int)a2);
  if ( !*((_DWORD *)this + 24) )
  {
    wil::details::in1diag3::Return_Hr(
      2795,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004003,
      (unsigned int)v33,
      v34,
      (int)v35);
    v110 = -1;
    if ( !v4 )
      return -2147467261;
    v56 = v4;
    v45 = LeaveCriticalSection;
    v5 = &v56;
    v6 = &v45;
LABEL_4:
    wistd::invoke<int (__stdcall *)(void *),void * &>(v6, v5);
    return -2147467261;
  }
  v8 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_DWORD *)a3 + 24))(
                 *(_DWORD *)(*(_DWORD *)a3 + 24),
                 a3,
                 &v97);
  v92 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      2798,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v8,
      (unsigned int)v33,
      v34,
      (int)v35);
    v110 = -1;
    if ( v4 )
    {
      v38 = v4;
      v37[0] = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(v37, &v38);
    }
    return (int)v92;
  }
  if ( !v97 )
  {
    v9 = *((_DWORD *)v105 + 24);
    v107 = (_DWORD *)((char *)v105 + 100);
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)v105 + 25);
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v9 + 12))(
                    *(_DWORD *)(*(_DWORD *)v9 + 12),
                    v9,
                    v107);
    v89 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2802,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v10,
        (unsigned int)v33,
        v34,
        (int)v35);
      v110 = -1;
      if ( v4 )
      {
        v91 = v4;
        v90 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v90, &v91);
      }
      return (int)v89;
    }
    v109[0] = 0;
    LOBYTE(v110) = 2;
    v11 = *v107;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11 + 16))(
                    *(_DWORD *)(*(_DWORD *)v11 + 16),
                    v11,
                    v109);
    v86 = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2806,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v12,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v88 = v4;
        v87 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v87, &v88);
      }
      return (int)v86;
    }
    v13 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, int))(*(_DWORD *)v109[0] + 36))(
                    *(_DWORD *)(*(_DWORD *)v109[0] + 36),
                    v109[0],
                    L"Microsoft.XboxGamingOverlay_8wekyb3d8bbwe!App",
                    1);
    v83 = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2809,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v13,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v85 = v4;
        v84 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v84, &v85);
      }
      return (int)v83;
    }
    v14 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v109[0] + 56))(
                    *(_DWORD *)(*(_DWORD *)v109[0] + 56),
                    v109[0],
                    255,
                    16);
    v80 = v14;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2812,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v14,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v82 = v4;
        v81 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v81, &v82);
      }
      return (int)v80;
    }
    v108 = 0;
    LOBYTE(v110) = 3;
    v15 = v109[0];
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
    v16 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v15 + 72))(
                    *(_DWORD *)(*(_DWORD *)v15 + 72),
                    v15,
                    &v108);
    v77 = v16;
    if ( (int)v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2816,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v16,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v79 = v4;
        v78 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v78, &v79);
      }
      return (int)v77;
    }
    v17 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v108 + 24))(
                    *(_DWORD *)(*(_DWORD *)v108 + 24),
                    v108,
                    1,
                    1);
    v74 = v17;
    if ( (int)v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2817,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v17,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v76 = v4;
        v75 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v75, &v76);
      }
      return (int)v74;
    }
    v18 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v108 + 16))(
                    *(_DWORD *)(*(_DWORD *)v108 + 16),
                    v108,
                    0);
    v71 = v18;
    if ( (int)v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2818,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v18,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v73 = v4;
        v72 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v72, &v73);
      }
      return (int)v71;
    }
    v19 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v107 + 60))(
                    *(_DWORD *)(*(_DWORD *)*v107 + 60),
                    *v107,
                    1);
    v68 = v19;
    if ( (int)v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2821,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v19,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v70 = v4;
        v69 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v69, &v70);
      }
      return (int)v68;
    }
    v20 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v107 + 24))(
                    *(_DWORD *)(*(_DWORD *)*v107 + 24),
                    *v107,
                    4);
    v65 = v20;
    if ( (int)v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2824,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v20,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v67 = v4;
        v66 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v66, &v67);
      }
      return (int)v65;
    }
    v21 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v107 + 52))(
                    *(_DWORD *)(*(_DWORD *)*v107 + 52),
                    *v107,
                    *v103);
    v62 = v21;
    if ( (int)v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2827,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v21,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v64 = v4;
        v63 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v63, &v64);
      }
      return (int)v62;
    }
    v22 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v107 + 64))(
                    *(_DWORD *)(*(_DWORD *)*v107 + 64),
                    *v107,
                    0);
    v59 = v22;
    if ( (int)v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2830,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v22,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v61 = v4;
        v60 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v60, &v61);
      }
      return (int)v59;
    }
    v106 = 0;
    LOBYTE(v110) = 4;
    v23 = (_DWORD *)Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                      v103,
                      &v106);
    v101 = v23;
    if ( (int)v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2834,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v23,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v106);
      LOBYTE(v110) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v58 = v4;
        v57 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v57, &v58);
      }
      return (int)v101;
    }
    v36[8] = GamingOverlayExperienceManager::OnClientWindowReadyForPresentationChanged;
    v36[9] = 0;
    v36[0] = v105;
    v36[2] = GamingOverlayExperienceManager::OnClientWindowReadyForPresentationChanged;
    v36[3] = 0;
    v24 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___(
            &v98,
            v36);
    v25 = (_DWORD *)*v24;
    v101 = v25;
    v107 = v25;
    *v24 = 0;
    v26 = v98;
    if ( v98 )
    {
      v98 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v26);
      v25 = v101;
    }
    LOBYTE(v110) = 5;
    v27 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *, char *))(*(_DWORD *)v106 + 40))(
                    *(_DWORD *)(*(_DWORD *)v106 + 40),
                    v106,
                    v25,
                    (char *)v105 + 128);
    v53 = v27;
    if ( (int)v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2844,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v27,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v107);
      LOBYTE(v110) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v106);
      LOBYTE(v110) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v55 = v4;
        v54 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v54, &v55);
      }
      return (int)v53;
    }
    v104 = 0;
    (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v109[0] + 12))(
      *(_DWORD *)(*(_DWORD *)v109[0] + 12),
      v109[0],
      &v104);
    if ( v104 )
    {
      v102 = 1;
      v93 = 24;
      v94 = &v102;
      v95 = 4;
      if ( !SetWindowCompositionAttribute(v104, &v93) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v33,
          (unsigned int)v34,
          v35);
      v36[4] = 25;
      v36[5] = &v102;
      v36[6] = 4;
      v93 = 25;
      v94 = &v102;
      v95 = 4;
      if ( !SetWindowCompositionAttribute(v104, &v93) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v33,
          (unsigned int)v34,
          v35);
    }
    v28 = (void *)GamingOverlayExperienceManager::SetInitialWindowPosition(v105);
    v48 = v28;
    if ( (int)v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2874,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v28,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v107);
      LOBYTE(v110) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v106);
      LOBYTE(v110) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v50 = v4;
        v49 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v49, &v50);
      }
      return (int)v48;
    }
    v29 = (int *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v103 + 196))(
                   *(_DWORD *)(*(_DWORD *)*v103 + 196),
                   *v103,
                   4);
    v100 = v29;
    if ( (int)v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2877,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v29,
        (unsigned int)v33,
        v34,
        (int)v35);
      LOBYTE(v110) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v107);
      LOBYTE(v110) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v106);
      LOBYTE(v110) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
      LOBYTE(v110) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
      v110 = -1;
      if ( v4 )
      {
        v47 = v4;
        v46 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v46, &v47);
      }
      return (int)v100;
    }
    LOBYTE(v110) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v107);
    LOBYTE(v110) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v106);
    LOBYTE(v110) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v108);
    LOBYTE(v110) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v109);
    goto LABEL_90;
  }
  if ( v97 != 4 )
  {
LABEL_90:
    v110 = -1;
    if ( v4 )
    {
      v39 = v4;
      v99 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v99, &v39);
    }
    return 0;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v103);
  v30 = v105;
  updated = (void *)GamingOverlayExperienceManager::UpdateOverlayDisplayModeVisibility(v105, 0);
  if ( (int)updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      updated,
      (unsigned int)v33,
      v34,
      (int)v35);
  v100 = (int *)((char *)v30 + 100);
  if ( !*((_DWORD *)v30 + 25) )
  {
    wil::details::in1diag3::Return_Hr(
      2887,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004003,
      (unsigned int)v33,
      v34,
      (int)v35);
    v110 = -1;
    if ( !v4 )
      return -2147467261;
    v44 = v4;
    v43 = LeaveCriticalSection;
    v5 = &v44;
    v6 = &v43;
    goto LABEL_4;
  }
  v31 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)v30 + 24) + 16);
  v32 = (void *)v31(v31, *((_DWORD *)v30 + 24), *((_DWORD *)v30 + 25));
  v40 = v32;
  if ( (int)v32 >= 0 )
  {
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(v100);
    *((_BYTE *)v105 + 528) = 1;
    goto LABEL_90;
  }
  wil::details::in1diag3::Return_Hr(
    2890,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v32,
    (unsigned int)v33,
    v34,
    (int)v35);
  v110 = -1;
  if ( v4 )
  {
    v42 = v4;
    v41 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v41, &v42);
  }
  return (int)v40;
}
