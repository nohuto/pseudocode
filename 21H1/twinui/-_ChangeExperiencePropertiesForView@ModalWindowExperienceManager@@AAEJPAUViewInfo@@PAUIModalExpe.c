/*
 * XREFs of ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x102D157C
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x102CC0B0 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@PAUI.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAE@Z1@Z @ 0x100C6347 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102C83F9 (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@_NPAUtagRECT@@@Z @ 0x102D22B1 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@Mod.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x102D30FB (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWra.c)
 *     ?_SetWindowTitle@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWrapper@@PBG@Z @ 0x102D345B (-_SetWindowTitle@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWrapper@@PBG@Z.c)
 *     ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AAEJPBUViewInfo@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PBUtagRECT@@_N@Z @ 0x102D5EC4 (-_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AAEJPBUViewInfo@@PAUIModalExperience.c)
 */

void *__thiscall ModalWindowExperienceManager::_ChangeExperiencePropertiesForView(
        ModalWindowExperienceManager *this,
        struct IApplicationFrameWrapper **a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a3,
        bool a4)
{
  ModalWindowExperienceManager *v4; // ecx
  const unsigned __int16 *StringRawBuffer; // eax
  ModalWindowExperienceManager *v6; // ecx
  void *v7; // esi
  int v8; // edx
  char *v9; // esi
  int v10; // eax
  int v11; // ecx
  unsigned __int8 v12; // al
  ModalWindowExperienceManager *v13; // ecx
  bool v14; // zf
  struct IApplicationFrameWrapper *v15; // esi
  int v16; // edx
  int v17; // esi
  int v18; // edx
  ModalWindowExperienceManager *v19; // ebx
  char *v20; // esi
  int v21; // ecx
  unsigned __int8 v22; // al
  ModalWindowExperienceManager *v23; // ecx
  void *v24; // eax
  void *v25; // eax
  int v26; // edx
  void *v27; // eax
  void *v28; // eax
  int v29; // ecx
  bool v30; // sf
  char v31; // al
  struct IApplicationFrameWrapper *v32; // esi
  void *v33; // eax
  unsigned int v35; // [esp+0h] [ebp-CCh]
  const char *v36; // [esp+4h] [ebp-C8h]
  int v37; // [esp+8h] [ebp-C4h]
  _DWORD v38[2]; // [esp+18h] [ebp-B4h] BYREF
  float v39[2]; // [esp+20h] [ebp-ACh] BYREF
  _DWORD v40[2]; // [esp+28h] [ebp-A4h] BYREF
  void (__stdcall *v41)(LPCRITICAL_SECTION); // [esp+30h] [ebp-9Ch] BYREF
  char *v42; // [esp+34h] [ebp-98h] BYREF
  void (__stdcall *v43)(LPCRITICAL_SECTION); // [esp+38h] [ebp-94h] BYREF
  char *v44; // [esp+3Ch] [ebp-90h] BYREF
  struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v45; // [esp+40h] [ebp-8Ch] BYREF
  HSTRING string; // [esp+44h] [ebp-88h] BYREF
  ModalWindowExperienceManager *v47; // [esp+48h] [ebp-84h] BYREF
  ModalWindowExperienceManager *v48; // [esp+4Ch] [ebp-80h] BYREF
  ModalWindowExperienceManager *v49; // [esp+50h] [ebp-7Ch] BYREF
  int v50; // [esp+54h] [ebp-78h] BYREF
  int v51; // [esp+58h] [ebp-74h] BYREF
  int v52; // [esp+5Ch] [ebp-70h] BYREF
  char v53; // [esp+61h] [ebp-6Bh] BYREF
  unsigned __int8 v54; // [esp+62h] [ebp-6Ah] BYREF
  unsigned __int8 v55; // [esp+63h] [ebp-69h] BYREF
  HSTRING_HEADER v56; // [esp+64h] [ebp-68h] BYREF
  HSTRING v57; // [esp+78h] [ebp-54h]
  HSTRING_HEADER v58; // [esp+7Ch] [ebp-50h] BYREF
  HSTRING v59; // [esp+90h] [ebp-3Ch]
  HSTRING_HEADER hstringHeader; // [esp+94h] [ebp-38h] BYREF
  HSTRING v61; // [esp+A8h] [ebp-24h]
  struct tagRECT v62; // [esp+ACh] [ebp-20h] BYREF
  int v63; // [esp+C8h] [ebp-4h]
  void *retaddr; // [esp+D0h] [ebp+4h]

  v49 = this;
  v45 = a3;
  if ( a3 )
    (*(void (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_DWORD *)a3 + 4))(
      *(_DWORD *)(*(_DWORD *)a3 + 4),
      a3);
  v63 = 1;
  string = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, HSTRING *))(*(_DWORD *)a3 + 52))(
         *(_DWORD *)(*(_DWORD *)a3 + 52),
         a3,
         &string) < 0 )
  {
    if ( a4 )
    {
      v7 = (void *)ModalWindowExperienceManager::_SetWindowTitle(v4, a2[1], (const unsigned __int16 *)&pszDefault);
      if ( (int)v7 < 0 )
      {
        v8 = 2199;
        goto LABEL_9;
      }
    }
  }
  else
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
    v7 = (void *)ModalWindowExperienceManager::_SetWindowTitle(v6, a2[1], StringRawBuffer);
    if ( (int)v7 < 0 )
    {
      v8 = 2194;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v8,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v7,
        v35,
        v36,
        v37);
      goto LABEL_59;
    }
  }
  v9 = (char *)v49 + 184;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v49 + 184));
  LOBYTE(v63) = 2;
  v10 = (int)a2[15];
  v50 = v10;
  LOBYTE(v63) = 1;
  if ( v9 )
  {
    v44 = v9;
    v43 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v43, &v44);
    v10 = v50;
  }
  if ( v10 == 1 )
    goto LABEL_58;
  v47 = 0;
  LOBYTE(v63) = 3;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
    &v45,
    (int *)&v47);
  v48 = v47;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v48);
  LOBYTE(v63) = 4;
  v61 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ModalExperienceOption.ShouldDisplayFullscreen",
    0x2Eu,
    0x2Du);
  LOBYTE(v63) = 5;
  v12 = (Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
           v61,
           v11,
           &v55) < 0)
      - 1;
  v14 = (v12 & v55) == 0;
  v55 &= v12;
  LOBYTE(v63) = 4;
  v61 = 0;
  if ( !v14 )
  {
    v51 = 0;
    LOBYTE(v63) = 6;
    v15 = a2[1];
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v51);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *, int *))(*(_DWORD *)v15 + 16))(
                   *(_DWORD *)(*(_DWORD *)v15 + 16),
                   v15,
                   &v51);
    if ( (int)v7 < 0 )
    {
      v16 = 2223;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        v16,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v7,
        v35,
        v36,
        v37);
LABEL_30:
      LOBYTE(v63) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v51);
LABEL_48:
      LOBYTE(v63) = 10;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v48);
      LOBYTE(v63) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v47);
      goto LABEL_59;
    }
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)v51 + 56))(
                   *(_DWORD *)(*(_DWORD *)v51 + 56),
                   v51,
                   255,
                   0);
    if ( (int)v7 < 0 )
    {
      v16 = 2226;
      goto LABEL_18;
    }
    v52 = 0;
    LOBYTE(v63) = 7;
    v17 = v51;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v17 + 72))(
                   *(_DWORD *)(*(_DWORD *)v17 + 72),
                   v17,
                   &v52);
    if ( (int)v7 < 0 )
    {
      v18 = 2231;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        v18,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v7,
        v35,
        v36,
        v37);
      LOBYTE(v63) = 6;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
      goto LABEL_30;
    }
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v52 + 24))(
                   *(_DWORD *)(*(_DWORD *)v52 + 24),
                   v52,
                   1,
                   1);
    if ( (int)v7 < 0 )
    {
      v18 = 2232;
      goto LABEL_29;
    }
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v52 + 16))(
                   *(_DWORD *)(*(_DWORD *)v52 + 16),
                   v52,
                   0);
    if ( (int)v7 < 0 )
    {
      v18 = 2233;
      goto LABEL_29;
    }
    v19 = v49;
    v20 = (char *)v49 + 184;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v49 + 184));
    a2[15] = (struct IApplicationFrameWrapper *)1;
    LOBYTE(v63) = 7;
    if ( v20 )
    {
      v42 = v20;
      v41 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v41, &v42);
    }
    v7 = (void *)ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(v19, a2[1], 1);
    if ( (int)v7 < 0 )
    {
      v18 = 2245;
      goto LABEL_29;
    }
    LOBYTE(v63) = 6;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
    LOBYTE(v63) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v51);
    goto LABEL_57;
  }
  if ( ModalWindowExperienceManager::_GetModalWindowPosition(v13, a3, (const struct ViewInfo *)a2, a4, &v62) >= 0 )
  {
    v59 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v58,
      L"ModalExperienceOption.ObscureCallerApp",
      0x27u,
      0x26u);
    LOBYTE(v63) = 9;
    v22 = (Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
             v59,
             v21,
             &v54) < 0)
        - 1;
    v14 = (v22 & v54) == 0;
    v54 &= v22;
    LOBYTE(v63) = 4;
    v59 = 0;
    if ( v14 )
    {
      v27 = (void *)ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
                      v23,
                      (const struct ViewInfo *)a2,
                      a3,
                      &v62,
                      a4);
      v7 = v27;
      if ( (int)v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          2269,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v27,
          v35,
          v36,
          v37);
        goto LABEL_48;
      }
      if ( (*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_DWORD *)a3 + 92))(
             *(_DWORD *)(*(_DWORD *)a3 + 92),
             a3,
             v39) >= 0 )
      {
        v38[0] = (int)v39[0];
        v38[1] = (int)v39[1];
        v28 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *, _DWORD *))(*(_DWORD *)a2[1] + 40))(
                        *(_DWORD *)(*(_DWORD *)a2[1] + 40),
                        a2[1],
                        v38);
        if ( (int)v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v28,
            v35,
            v36,
            v37);
      }
      v7 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *, struct tagRECT *))(*(_DWORD *)a2[1] + 32))(
                     *(_DWORD *)(*(_DWORD *)a2[1] + 32),
                     a2[1],
                     &v62);
      if ( (int)v7 < 0 )
      {
        v26 = 2276;
        goto LABEL_47;
      }
      v49 = v47;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v49);
      LOBYTE(v63) = 11;
      v57 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v56,
        L"ModalExperienceOption.ForceFitWindowToWorkArea",
        0x2Fu,
        0x2Eu);
      LOBYTE(v63) = 12;
      v30 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
              v57,
              v29,
              &v53) < 0;
      v31 = 1;
      if ( !v30 )
        v31 = v53;
      LOBYTE(v63) = 11;
      v57 = 0;
      if ( v31 )
      {
        v50 = 0;
        LOBYTE(v63) = 13;
        v32 = a2[1];
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
        if ( (*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *, int *))(*(_DWORD *)v32 + 16))(
               *(_DWORD *)(*(_DWORD *)v32 + 16),
               v32,
               &v50) >= 0 )
        {
          v33 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v50 + 48))(
                          *(_DWORD *)(*(_DWORD *)v50 + 48),
                          v50);
          if ( (int)v33 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              v33,
              v35,
              v36,
              v37);
        }
        LOBYTE(v63) = 11;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
      }
      LOBYTE(v63) = 14;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v49);
      LOBYTE(v63) = 4;
    }
    else
    {
      v40[0] = v62.right - v62.left;
      v40[1] = v62.bottom - v62.top;
      v24 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *, _DWORD *))(*(_DWORD *)a2[1] + 36))(
                      *(_DWORD *)(*(_DWORD *)a2[1] + 36),
                      a2[1],
                      v40);
      if ( (int)v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v24,
          v35,
          v36,
          v37);
      v25 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *, _DWORD *))(*(_DWORD *)a2[1] + 40))(
                      *(_DWORD *)(*(_DWORD *)a2[1] + 40),
                      a2[1],
                      v40);
      if ( (int)v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v25,
          v35,
          v36,
          v37);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationFrameWrapper *, struct tagRECT *))(*(_DWORD *)a2[1] + 32))(
                     *(_DWORD *)(*(_DWORD *)a2[1] + 32),
                     a2[1],
                     &v62);
      if ( (int)v7 < 0 )
      {
        v26 = 2263;
LABEL_47:
        wil::details::in1diag3::Return_Hr(
          v26,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v7,
          v35,
          v36,
          v37);
        goto LABEL_48;
      }
    }
  }
LABEL_57:
  LOBYTE(v63) = 15;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v48);
  LOBYTE(v63) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v47);
LABEL_58:
  v7 = 0;
LABEL_59:
  LOBYTE(v63) = 0;
  if ( string )
    WindowsDeleteString(string);
  v63 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v45);
  return v7;
}
