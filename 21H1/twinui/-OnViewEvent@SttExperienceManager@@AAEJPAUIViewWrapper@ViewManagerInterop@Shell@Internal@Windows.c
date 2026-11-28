/*
 * XREFs of ?OnViewEvent@SttExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x103AD500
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
 *     ?SetWindowPosition@SttExperienceManager@@AAEJXZ @ 0x1012334E (-SetWindowPosition@SttExperienceManager@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_CRITICAL_SECTION@@P6GXPAU1@@Z$1?LeaveCriticalSection@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x101A594D (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_CRITICAL_SECTION@@P6GXPAU1@@Z$1-L.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___ @ 0x101B6A15 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101B6A15.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AAEJXZ @ 0x103AE273 (-TriggerHideAndCloseTimers@SttExperienceManager@@AAEJXZ.c)
 */

_DWORD *__thiscall SttExperienceManager::OnViewEvent(
        SttExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  char *v4; // esi
  void *v5; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, char *); // ecx
  void *v8; // eax
  int v9; // edi
  void *v10; // eax
  void *v11; // eax
  void *v12; // eax
  int v13; // edi
  void *v14; // eax
  void *v15; // eax
  void *v16; // eax
  int (__thiscall *v17)(_DWORD, _DWORD, int); // ecx
  void *v18; // eax
  int (__thiscall *v19)(_DWORD, _DWORD, int); // ecx
  void *v20; // eax
  int (__thiscall *v21)(_DWORD, _DWORD, _DWORD); // ecx
  void *v22; // eax
  int (__thiscall *v23)(_DWORD, _DWORD, _DWORD); // ecx
  void *v24; // eax
  void *v25; // eax
  int *v26; // eax
  int v27; // edx
  int v28; // eax
  void *v29; // eax
  int (__thiscall *v30)(_DWORD, _DWORD, int); // ecx
  void *v31; // eax
  int (__thiscall *v32)(_DWORD, _DWORD, _DWORD); // ecx
  void *v33; // eax
  _DWORD *v34; // eax
  _DWORD *v35; // ecx
  _DWORD *v36; // eax
  int v37; // ecx
  unsigned int v38; // [esp+0h] [ebp-138h]
  const char *v39; // [esp+4h] [ebp-134h]
  int v40; // [esp+8h] [ebp-130h]
  _DWORD v41[6]; // [esp+10h] [ebp-128h] BYREF
  void *v42; // [esp+30h] [ebp-108h]
  char *v43; // [esp+34h] [ebp-104h] BYREF
  _DWORD *v44; // [esp+3Ch] [ebp-FCh]
  char *v45; // [esp+40h] [ebp-F8h] BYREF
  void (__stdcall *v46)(LPCRITICAL_SECTION); // [esp+44h] [ebp-F4h] BYREF
  char *v47; // [esp+48h] [ebp-F0h] BYREF
  void *v48; // [esp+4Ch] [ebp-ECh]
  void (__stdcall *v49)(LPCRITICAL_SECTION); // [esp+50h] [ebp-E8h] BYREF
  char *v50; // [esp+54h] [ebp-E4h] BYREF
  void *v51; // [esp+58h] [ebp-E0h]
  void (__stdcall *v52)(LPCRITICAL_SECTION); // [esp+5Ch] [ebp-DCh] BYREF
  void (__stdcall *v53)(LPCRITICAL_SECTION); // [esp+60h] [ebp-D8h] BYREF
  void *v54; // [esp+64h] [ebp-D4h]
  void (__stdcall *v55)(LPCRITICAL_SECTION); // [esp+68h] [ebp-D0h] BYREF
  char *v56; // [esp+6Ch] [ebp-CCh] BYREF
  char *v57; // [esp+70h] [ebp-C8h] BYREF
  void (__stdcall *v58)(LPCRITICAL_SECTION); // [esp+74h] [ebp-C4h] BYREF
  char *v59; // [esp+78h] [ebp-C0h] BYREF
  void *v60; // [esp+7Ch] [ebp-BCh]
  void (__stdcall *v61)(LPCRITICAL_SECTION); // [esp+80h] [ebp-B8h] BYREF
  char *v62; // [esp+84h] [ebp-B4h] BYREF
  void *v63; // [esp+88h] [ebp-B0h]
  void (__stdcall *v64)(LPCRITICAL_SECTION); // [esp+8Ch] [ebp-ACh] BYREF
  char *v65; // [esp+90h] [ebp-A8h] BYREF
  void *v66; // [esp+94h] [ebp-A4h]
  void (__stdcall *v67)(LPCRITICAL_SECTION); // [esp+98h] [ebp-A0h] BYREF
  char *v68; // [esp+9Ch] [ebp-9Ch] BYREF
  void *v69; // [esp+A0h] [ebp-98h]
  void (__stdcall *v70)(LPCRITICAL_SECTION); // [esp+A4h] [ebp-94h] BYREF
  char *v71; // [esp+A8h] [ebp-90h] BYREF
  void *v72; // [esp+ACh] [ebp-8Ch]
  void (__stdcall *v73)(LPCRITICAL_SECTION); // [esp+B0h] [ebp-88h] BYREF
  char *v74; // [esp+B4h] [ebp-84h] BYREF
  void *v75; // [esp+B8h] [ebp-80h]
  void (__stdcall *v76)(LPCRITICAL_SECTION); // [esp+BCh] [ebp-7Ch] BYREF
  char *v77; // [esp+C0h] [ebp-78h] BYREF
  void *v78; // [esp+C4h] [ebp-74h]
  void (__stdcall *v79)(LPCRITICAL_SECTION); // [esp+C8h] [ebp-70h] BYREF
  char *v80; // [esp+CCh] [ebp-6Ch] BYREF
  void *v81; // [esp+D0h] [ebp-68h]
  void (__stdcall *v82)(LPCRITICAL_SECTION); // [esp+D4h] [ebp-64h] BYREF
  char *v83; // [esp+D8h] [ebp-60h] BYREF
  void *v84; // [esp+DCh] [ebp-5Ch]
  void (__stdcall *v85)(LPCRITICAL_SECTION); // [esp+E0h] [ebp-58h] BYREF
  char *v86; // [esp+E4h] [ebp-54h] BYREF
  void *v87; // [esp+E8h] [ebp-50h]
  void (__stdcall *v88)(LPCRITICAL_SECTION); // [esp+ECh] [ebp-4Ch] BYREF
  char *v89; // [esp+F0h] [ebp-48h] BYREF
  void *v90; // [esp+F4h] [ebp-44h]
  void (__stdcall *v91)(LPCRITICAL_SECTION); // [esp+F8h] [ebp-40h] BYREF
  _DWORD v92[2]; // [esp+FCh] [ebp-3Ch] BYREF
  int v93; // [esp+104h] [ebp-34h] BYREF
  void (__stdcall *v94)(LPCRITICAL_SECTION); // [esp+108h] [ebp-30h] BYREF
  _DWORD *v95; // [esp+10Ch] [ebp-2Ch]
  int v96; // [esp+110h] [ebp-28h]
  _DWORD *v97; // [esp+114h] [ebp-24h] BYREF
  int v98; // [esp+118h] [ebp-20h] BYREF
  int v99; // [esp+11Ch] [ebp-1Ch] BYREF
  int v100; // [esp+120h] [ebp-18h] BYREF
  int v101[4]; // [esp+124h] [ebp-14h] BYREF
  int v102; // [esp+134h] [ebp-4h]
  int retaddr; // [esp+13Ch] [ebp+4h]

  v4 = (char *)this + 176;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v92[1] = v4;
  v102 = 1;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 30,
    (int)a2);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_DWORD *)a3 + 24))(
                 *(_DWORD *)(*(_DWORD *)a3 + 24),
                 a3,
                 &v93);
  v42 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      236,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v5,
      v38,
      v39,
      v40);
    v102 = -1;
    if ( v4 )
    {
      v57 = v4;
      v53 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v53, &v57);
    }
    return v42;
  }
  if ( v93 )
  {
    if ( v93 == 4 )
    {
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 24);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 30);
      LOBYTE(v102) = 6;
      v35 = (_DWORD *)*((_DWORD *)this + 39);
      v95 = v35;
      v36 = (_DWORD *)*((_DWORD *)this + 38);
      v44 = v36;
      while ( 1 )
      {
        v97 = v36;
        if ( v36 == v35 )
          break;
        v37 = *v36;
        if ( *v36 )
        {
          *v36 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v37 + 8))(*(_DWORD *)(*(_DWORD *)v37 + 8), v37);
          v36 = v97;
        }
        v44 = ++v36;
        v35 = v95;
      }
      *((_DWORD *)this + 39) = *((_DWORD *)this + 38);
    }
  }
  else
  {
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 23) + 12);
    v8 = (void *)v7(v7, *((_DWORD *)this + 23), (char *)this + 96);
    v90 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        242,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v8,
        v38,
        v39,
        v40);
      v102 = -1;
      if ( v4 )
      {
        v92[0] = v4;
        v91 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v91, v92);
      }
      return v90;
    }
    v101[0] = 0;
    LOBYTE(v102) = 2;
    v9 = *((_DWORD *)this + 24);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v9 + 16))(
                    *(_DWORD *)(*(_DWORD *)v9 + 16),
                    v9,
                    v101);
    v87 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        246,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v10,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v89 = v4;
        v88 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v88, &v89);
      }
      return v87;
    }
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, int))(*(_DWORD *)v101[0] + 36))(
                    *(_DWORD *)(*(_DWORD *)v101[0] + 36),
                    v101[0],
                    L"Microsoft.XboxSpeechToTextOverlay_8wekyb3d8bbwe!App",
                    1);
    v84 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        249,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v11,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v86 = v4;
        v85 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v85, &v86);
      }
      return v84;
    }
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)v101[0] + 56))(
                    *(_DWORD *)(*(_DWORD *)v101[0] + 56),
                    v101[0],
                    255,
                    0);
    v81 = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        252,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v12,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v83 = v4;
        v82 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v82, &v83);
      }
      return v81;
    }
    v100 = 0;
    LOBYTE(v102) = 3;
    v13 = v101[0];
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
    v14 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v13 + 72))(
                    *(_DWORD *)(*(_DWORD *)v13 + 72),
                    v13,
                    &v100);
    v78 = v14;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        256,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v14,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v80 = v4;
        v79 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v79, &v80);
      }
      return v78;
    }
    v15 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v100 + 24))(
                    *(_DWORD *)(*(_DWORD *)v100 + 24),
                    v100,
                    1,
                    1);
    v75 = v15;
    if ( (int)v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        257,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v15,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v77 = v4;
        v76 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v76, &v77);
      }
      return v75;
    }
    v16 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v100 + 16))(
                    *(_DWORD *)(*(_DWORD *)v100 + 16),
                    v100,
                    0);
    v72 = v16;
    if ( (int)v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        258,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v16,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v74 = v4;
        v73 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v73, &v74);
      }
      return v72;
    }
    v17 = *(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 24) + 60);
    v18 = (void *)v17(v17, *((_DWORD *)this + 24), 1);
    v69 = v18;
    if ( (int)v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        261,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v18,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v71 = v4;
        v70 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v70, &v71);
      }
      return v69;
    }
    v19 = *(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 24) + 24);
    v20 = (void *)v19(v19, *((_DWORD *)this + 24), 16);
    v66 = v20;
    if ( (int)v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        264,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v20,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v68 = v4;
        v67 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v67, &v68);
      }
      return v66;
    }
    v21 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 24) + 52);
    v22 = (void *)v21(v21, *((_DWORD *)this + 24), *((_DWORD *)this + 30));
    v63 = v22;
    if ( (int)v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        267,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v22,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v65 = v4;
        v64 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v64, &v65);
      }
      return v63;
    }
    v23 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 24) + 64);
    v24 = (void *)v23(v23, *((_DWORD *)this + 24), 0);
    v60 = v24;
    if ( (int)v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        270,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v24,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v62 = v4;
        v61 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v61, &v62);
      }
      return v60;
    }
    v99 = 0;
    LOBYTE(v102) = 4;
    v25 = (void *)Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                    (_DWORD *)this + 30,
                    &v99);
    v96 = (int)v25;
    if ( (int)v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        274,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v25,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v99);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v59 = v4;
        v58 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v58, &v59);
      }
      return (_DWORD *)v96;
    }
    v41[4] = SttExperienceManager::OnClientWindowReadyForPresentationChanged;
    v41[5] = 0;
    v41[0] = this;
    v41[2] = SttExperienceManager::OnClientWindowReadyForPresentationChanged;
    v41[3] = 0;
    v26 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___(
            (int *)&v97,
            v41);
    v27 = *v26;
    v96 = v27;
    v98 = v27;
    *v26 = 0;
    v28 = (int)v97;
    if ( v97 )
    {
      v97 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v28);
      v27 = v96;
    }
    LOBYTE(v102) = 5;
    v29 = (void *)(*(int (__thiscall **)(_DWORD, int, int, char *))(*(_DWORD *)v99 + 40))(
                    *(_DWORD *)(*(_DWORD *)v99 + 40),
                    v99,
                    v27,
                    (char *)this + 128);
    v54 = v29;
    if ( (int)v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        284,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v29,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v98);
      LOBYTE(v102) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v99);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v56 = v4;
        v55 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v55, &v56);
      }
      return v54;
    }
    SttExperienceManager::SetWindowPosition(this);
    v30 = *(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 30) + 196);
    v31 = (void *)v30(v30, *((_DWORD *)this + 30), 4);
    v51 = v31;
    if ( (int)v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        290,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v31,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v98);
      LOBYTE(v102) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v99);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v45 = v4;
        v52 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v52, &v45);
      }
      return v51;
    }
    v32 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 24) + 20);
    v33 = (void *)v32(v32, *((_DWORD *)this + 24), 0);
    v48 = v33;
    if ( (int)v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        291,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v33,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v98);
      LOBYTE(v102) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v99);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v50 = v4;
        v49 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v49, &v50);
      }
      return v48;
    }
    v34 = (_DWORD *)SttExperienceManager::TriggerHideAndCloseTimers(this);
    v95 = v34;
    if ( (int)v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        294,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v34,
        v38,
        v39,
        v40);
      LOBYTE(v102) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v98);
      LOBYTE(v102) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v99);
      LOBYTE(v102) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
      LOBYTE(v102) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
      v102 = -1;
      if ( v4 )
      {
        v47 = v4;
        v46 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v46, &v47);
      }
      return v95;
    }
    LOBYTE(v102) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v98);
    LOBYTE(v102) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v99);
    LOBYTE(v102) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v100);
    LOBYTE(v102) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v101);
  }
  v102 = -1;
  if ( v4 )
  {
    v43 = v4;
    v94 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v94, &v43);
  }
  return 0;
}
