/*
 * XREFs of ?OnPluginAppViewEvent@SttExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x103AD010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?TriggerPluginAppCloseTimer@SttExperienceManager@@AAEJXZ @ 0x103AE348 (-TriggerPluginAppCloseTimer@SttExperienceManager@@AAEJXZ.c)
 */

void *__thiscall SttExperienceManager::OnPluginAppViewEvent(
        SttExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  char *v4; // edi
  void *v5; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, char *); // ecx
  void *v8; // eax
  int v9; // esi
  void *v10; // eax
  void *v11; // eax
  int (__thiscall *v12)(_DWORD, _DWORD, int); // ecx
  void *v13; // eax
  int (__thiscall *v14)(_DWORD, _DWORD, _DWORD); // ecx
  void *v15; // eax
  int (__thiscall *v16)(_DWORD, _DWORD, _DWORD); // ecx
  void *v17; // eax
  int (__thiscall *v18)(_DWORD, _DWORD, int); // ecx
  void *v19; // eax
  int (__thiscall *v20)(_DWORD, _DWORD, int); // ecx
  void *v21; // eax
  void *v22; // eax
  unsigned int v23; // [esp+0h] [ebp-B8h]
  const char *v24; // [esp+4h] [ebp-B4h]
  int v25; // [esp+8h] [ebp-B0h]
  char *v26; // [esp+20h] [ebp-98h] BYREF
  char *v27; // [esp+24h] [ebp-94h] BYREF
  void *v28; // [esp+28h] [ebp-90h]
  void (__stdcall *v29)(LPCRITICAL_SECTION); // [esp+2Ch] [ebp-8Ch] BYREF
  char *v30; // [esp+30h] [ebp-88h] BYREF
  void *v31; // [esp+34h] [ebp-84h]
  void (__stdcall *v32)(LPCRITICAL_SECTION); // [esp+38h] [ebp-80h] BYREF
  char *v33; // [esp+3Ch] [ebp-7Ch] BYREF
  void *v34; // [esp+40h] [ebp-78h]
  void (__stdcall *v35)(LPCRITICAL_SECTION); // [esp+44h] [ebp-74h] BYREF
  char *v36; // [esp+48h] [ebp-70h] BYREF
  void *v37; // [esp+4Ch] [ebp-6Ch]
  void (__stdcall *v38)(LPCRITICAL_SECTION); // [esp+50h] [ebp-68h] BYREF
  char *v39; // [esp+54h] [ebp-64h] BYREF
  void *v40; // [esp+58h] [ebp-60h]
  void (__stdcall *v41)(LPCRITICAL_SECTION); // [esp+5Ch] [ebp-5Ch] BYREF
  char *v42; // [esp+60h] [ebp-58h] BYREF
  void *v43; // [esp+64h] [ebp-54h]
  void (__stdcall *v44)(LPCRITICAL_SECTION); // [esp+68h] [ebp-50h] BYREF
  char *v45; // [esp+6Ch] [ebp-4Ch] BYREF
  void *v46; // [esp+70h] [ebp-48h]
  void (__stdcall *v47)(LPCRITICAL_SECTION); // [esp+74h] [ebp-44h] BYREF
  char *v48; // [esp+78h] [ebp-40h] BYREF
  void *v49; // [esp+7Ch] [ebp-3Ch]
  void (__stdcall *v50)(LPCRITICAL_SECTION); // [esp+80h] [ebp-38h] BYREF
  char *v51; // [esp+84h] [ebp-34h] BYREF
  void *v52; // [esp+88h] [ebp-30h]
  void (__stdcall *v53)(LPCRITICAL_SECTION); // [esp+8Ch] [ebp-2Ch] BYREF
  char *v54; // [esp+90h] [ebp-28h] BYREF
  void *v55; // [esp+94h] [ebp-24h]
  void (__stdcall *v56)(LPCRITICAL_SECTION); // [esp+98h] [ebp-20h] BYREF
  int v57; // [esp+9Ch] [ebp-1Ch] BYREF
  void (__stdcall *v58)(LPCRITICAL_SECTION); // [esp+A0h] [ebp-18h] BYREF
  int v59[4]; // [esp+A4h] [ebp-14h] BYREF
  int v60; // [esp+B4h] [ebp-4h]
  int retaddr; // [esp+BCh] [ebp+4h]

  v4 = (char *)this + 232;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
  v60 = 1;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 54,
    (int)a2);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_DWORD *)a3 + 24))(
                 *(_DWORD *)(*(_DWORD *)a3 + 24),
                 a3,
                 &v57);
  v55 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      496,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v5,
      v23,
      v24,
      v25);
    v60 = -1;
    if ( v4 )
    {
      v26 = v4;
      v56 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v56, &v26);
    }
    return v55;
  }
  if ( v57 )
  {
    if ( v57 == 4 )
    {
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 53);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 54);
    }
  }
  else
  {
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 23) + 12);
    v8 = (void *)v7(v7, *((_DWORD *)this + 23), (char *)this + 212);
    v52 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        500,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v8,
        v23,
        v24,
        v25);
      v60 = -1;
      if ( v4 )
      {
        v54 = v4;
        v53 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v53, &v54);
      }
      return v52;
    }
    v59[0] = 0;
    LOBYTE(v60) = 2;
    v9 = *((_DWORD *)this + 53);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v59);
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v9 + 16))(
                    *(_DWORD *)(*(_DWORD *)v9 + 16),
                    v9,
                    v59);
    v49 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        504,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v10,
        v23,
        v24,
        v25);
      LOBYTE(v60) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v59);
      v60 = -1;
      if ( v4 )
      {
        v51 = v4;
        v50 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v50, &v51);
      }
      return v49;
    }
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, int))(*(_DWORD *)v59[0] + 36))(
                    *(_DWORD *)(*(_DWORD *)v59[0] + 36),
                    v59[0],
                    L"Microsoft.XboxGameOverlay_8wekyb3d8bbwe!App",
                    1);
    v46 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        507,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v11,
        v23,
        v24,
        v25);
      LOBYTE(v60) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v59);
      v60 = -1;
      if ( v4 )
      {
        v48 = v4;
        v47 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v47, &v48);
      }
      return v46;
    }
    v12 = *(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 53) + 60);
    v13 = (void *)v12(v12, *((_DWORD *)this + 53), 1);
    v43 = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        510,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v13,
        v23,
        v24,
        v25);
      LOBYTE(v60) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v59);
      v60 = -1;
      if ( v4 )
      {
        v45 = v4;
        v44 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v44, &v45);
      }
      return v43;
    }
    v14 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 53) + 52);
    v15 = (void *)v14(v14, *((_DWORD *)this + 53), *((_DWORD *)this + 54));
    v40 = v15;
    if ( (int)v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        513,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v15,
        v23,
        v24,
        v25);
      LOBYTE(v60) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v59);
      v60 = -1;
      if ( v4 )
      {
        v42 = v4;
        v41 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v41, &v42);
      }
      return v40;
    }
    v16 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 53) + 64);
    v17 = (void *)v16(v16, *((_DWORD *)this + 53), 0);
    v37 = v17;
    if ( (int)v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        516,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v17,
        v23,
        v24,
        v25);
      LOBYTE(v60) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v59);
      v60 = -1;
      if ( v4 )
      {
        v39 = v4;
        v38 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v39);
      }
      return v37;
    }
    v18 = *(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 53) + 20);
    v19 = (void *)v18(v18, *((_DWORD *)this + 53), 1);
    v34 = v19;
    if ( (int)v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        519,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v19,
        v23,
        v24,
        v25);
      LOBYTE(v60) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v59);
      v60 = -1;
      if ( v4 )
      {
        v36 = v4;
        v35 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v35, &v36);
      }
      return v34;
    }
    v20 = *(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 54) + 196);
    v21 = (void *)v20(v20, *((_DWORD *)this + 54), 4);
    v31 = v21;
    if ( (int)v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        520,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v21,
        v23,
        v24,
        v25);
      LOBYTE(v60) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v59);
      v60 = -1;
      if ( v4 )
      {
        v33 = v4;
        v32 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v33);
      }
      return v31;
    }
    v22 = (void *)SttExperienceManager::TriggerPluginAppCloseTimer(this);
    v28 = v22;
    if ( (int)v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        523,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v22,
        v23,
        v24,
        v25);
      LOBYTE(v60) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v59);
      v60 = -1;
      if ( v4 )
      {
        v30 = v4;
        v29 = LeaveCriticalSection;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v29, &v30);
      }
      return v28;
    }
    LOBYTE(v60) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v59);
  }
  v60 = -1;
  if ( v4 )
  {
    v27 = v4;
    v58 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v58, &v27);
  }
  return 0;
}
