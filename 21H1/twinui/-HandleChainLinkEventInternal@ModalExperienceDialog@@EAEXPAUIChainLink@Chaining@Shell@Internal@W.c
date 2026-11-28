/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10132026 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10143B3B (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QAEX_NW4Rep.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$TraceDebugMsg@AAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0BE@$$CBG@Z @ 0x102C971E (--$TraceDebugMsg@AAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0BE@$$CBG@Z.c)
 *     ??$TraceDebugMsg@AAY0DC@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0DC@$$CBG@Z @ 0x102C983A (--$TraceDebugMsg@AAY0DC@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0DC@$$CBG@Z.c)
 *     ??$TraceDebugMsg@AAY0EC@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0EC@$$CBG@Z @ 0x102C98E5 (--$TraceDebugMsg@AAY0EC@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0EC@$$CBG@Z.c)
 *     ??$TraceDebugMsg@AAY0FA@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0FA@$$CBG@Z @ 0x102C9990 (--$TraceDebugMsg@AAY0FA@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0FA@$$CBG@Z.c)
 *     ??$TraceDebugMsg@AAY0L@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0L@$$CBG@Z @ 0x102C99C9 (--$TraceDebugMsg@AAY0L@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0L@$$CBG@Z.c)
 *     ??$TraceDebugMsg@AAY0M@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0M@$$CBG@Z @ 0x102C9A02 (--$TraceDebugMsg@AAY0M@$$CBG@ModalExperienceManagerTelemetry@@SGXAAY0M@$$CBG@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AAEXXZ @ 0x102CC79B (-DismissExperience@ModalExperienceDialog@@AAEXXZ.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QAEJPAUHWND__@@0W4StartModalFlags@12@PAUIPrivilegedWindowOwnershipOperations@@PAUIPrivilegedForegroundOperations@@@Z @ 0x102D0170 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QAEJPAUHWND__@@0W4StartModalFlags@12@PAUIP.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QAEXW4StopModalFlags@12@PAUIPrivilegedForegroundOperations@@@Z @ 0x102D0D15 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QAEXW4StopModalFlags@12@PAUIPrivilegedForeg.c)
 */

void __thiscall ModalExperienceDialog::HandleChainLinkEventInternal(int this, int **a2, int a3)
{
  RTL_SRWLOCK *v4; // esi
  int v5; // ecx
  int v6; // ecx
  bool v7; // bl
  RTL_SRWLOCK *v8; // esi
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // [esp+0h] [ebp-8Ch]
  const char *v12; // [esp+4h] [ebp-88h]
  int v13; // [esp+8h] [ebp-84h]
  int v14; // [esp+38h] [ebp-54h] BYREF
  void *v15; // [esp+3Ch] [ebp-50h]
  void *started; // [esp+40h] [ebp-4Ch]
  HWND v17; // [esp+44h] [ebp-48h] BYREF
  void *v18; // [esp+48h] [ebp-44h]
  void *v19; // [esp+4Ch] [ebp-40h]
  void *v20; // [esp+50h] [ebp-3Ch]
  void *v21; // [esp+54h] [ebp-38h]
  void *v22; // [esp+58h] [ebp-34h]
  void *v23; // [esp+5Ch] [ebp-30h]
  HWND hWnd; // [esp+60h] [ebp-2Ch] BYREF
  int v25; // [esp+64h] [ebp-28h]
  int v26; // [esp+68h] [ebp-24h] BYREF
  int v27; // [esp+6Ch] [ebp-20h] BYREF
  int v28; // [esp+70h] [ebp-1Ch] BYREF
  void *v29; // [esp+74h] [ebp-18h] BYREF
  char v30; // [esp+7Bh] [ebp-11h]
  int v31; // [esp+88h] [ebp-4h]
  void *retaddr; // [esp+90h] [ebp+4h]

  v31 = 0;
  if ( a3 )
  {
    v7 = 1;
    if ( a3 == 1 && *(_DWORD *)(this + 124) )
    {
      *(_DWORD *)(this + 124) = 0;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
        1u,
        3u,
        0);
      v8 = (RTL_SRWLOCK *)(*(_DWORD *)(*(_DWORD *)(this + 8) + 4) + this + 8);
      AcquireSRWLockShared(v8);
      LOBYTE(v31) = 7;
      v9 = SHIsSameObject(a2, *(int ***)(this + 128));
      v10 = *(_DWORD *)(this + 148) & 8;
      if ( !v9 )
        v7 = v10 != 0;
      LOBYTE(v31) = 0;
      if ( v8 )
        ReleaseSRWLockShared(v8);
      ShellExperienceHelpers::ModalWindowHelper::StopModal(this + 96, v10, *(_DWORD *)(*(_DWORD *)(this + 84) + 168));
      ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[11]>();
      if ( v7 )
        ModalExperienceDialog::DismissExperience((ModalExperienceDialog *)this);
    }
  }
  else
  {
    *(_DWORD *)(this + 124) = 1;
    v26 = 0;
    LOBYTE(v31) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    v23 = (void *)((int (__thiscall *)(int, int **, GUID *, int *))**a2)(
                    **a2,
                    a2,
                    &_GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
                    &v26);
    if ( (int)v23 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v23,
        v11,
        v12,
        v13);
      goto LABEL_44;
    }
    v22 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v26 + 24))(
                    *(_DWORD *)(*(_DWORD *)v26 + 24),
                    v26,
                    &v17);
    if ( (int)v22 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v22,
        v11,
        v12,
        v13);
LABEL_44:
      ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[66]>();
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (void *)0x8000FFFF,
        v11,
        v12,
        v13);
LABEL_45:
      __debugbreak();
    }
    v28 = 0;
    LOBYTE(v31) = 2;
    v4 = (RTL_SRWLOCK *)(*(_DWORD *)(*(_DWORD *)(this + 8) + 4) + this + 8);
    AcquireSRWLockExclusive(v4);
    LOBYTE(v31) = 3;
    v5 = *(_DWORD *)(this + 88);
    if ( !v5 )
      goto LABEL_44;
    v30 = *(_BYTE *)(v5 + 65);
    Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=(&v28, (int *)(v5 + 4));
    LOBYTE(v31) = 2;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    v27 = 0;
    LOBYTE(v31) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    v21 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v28 + 16))(
                    *(_DWORD *)(*(_DWORD *)v28 + 16),
                    v28,
                    &v27);
    if ( (int)v21 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v21,
        v11,
        v12,
        v13);
      goto LABEL_44;
    }
    v20 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v27 + 12))(
                    *(_DWORD *)(*(_DWORD *)v27 + 12),
                    v27,
                    &hWnd);
    if ( (int)v20 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v20,
        v11,
        v12,
        v13);
      goto LABEL_44;
    }
    if ( v30 )
    {
      if ( GetForegroundWindow() != v17
        || ((*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)(this + 84) + 168) + 12))(
              *(_DWORD *)(**(_DWORD **)(*(_DWORD *)(this + 84) + 168) + 12),
              *(_DWORD *)(*(_DWORD *)(this + 84) + 168)),
            !SetForegroundWindow(hWnd)) )
      {
        ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[50]>();
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (void *)0x80070005,
          v11,
          v12,
          v13);
        goto LABEL_45;
      }
      v19 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v28 + 20))(
                      *(_DWORD *)(*(_DWORD *)v28 + 20),
                      v28,
                      0);
      if ( (int)v19 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v19,
          v11,
          v12,
          v13);
        goto LABEL_44;
      }
      v29 = 0;
      LOBYTE(v31) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
      if ( *(_DWORD *)(this + 152) )
      {
        v25 = Microsoft::WRL::AgileRef::InternalResolve(
                (Microsoft::WRL::AgileRef *)(this + 152),
                &_GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                &v29);
      }
      else
      {
        v29 = 0;
        v25 = -2147024809;
      }
      if ( v25 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (void *)v25,
          v11,
          v12,
          v13);
        goto LABEL_44;
      }
      v18 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, HWND, int, int *))(*(_DWORD *)v29 + 12))(
                      *(_DWORD *)(*(_DWORD *)v29 + 12),
                      v29,
                      2,
                      hWnd,
                      this + 52,
                      &v14);
      if ( (int)v18 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v18,
          v11,
          v12,
          v13);
        goto LABEL_44;
      }
      *(_DWORD *)(this + 156) = v14;
      ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss");
      LOBYTE(v31) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
        1u,
        (int)retaddr,
        (int)retaddr);
      started = (void *)ShellExperienceHelpers::ModalWindowHelper::StartModal(
                          this + 96,
                          hWnd,
                          v17,
                          (2 * (*(_DWORD *)(this + 120) & 4)) | 1,
                          *(_DWORD *)(*(_DWORD *)(this + 84) + 164),
                          *(_DWORD *)(*(_DWORD *)(this + 84) + 168));
      if ( (int)started < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          started,
          v11,
          v12,
          v13);
        goto LABEL_44;
      }
      LOBYTE(v31) = 6;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
        1u,
        3u,
        (int)retaddr);
      if ( *(_DWORD *)(this + 96) || *(_BYTE *)(this + 117) )
      {
        v15 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v28 + 20))(
                        *(_DWORD *)(*(_DWORD *)v28 + 20),
                        v28,
                        0);
        if ( (int)v15 < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v15,
            v11,
            v12,
            v13);
          goto LABEL_44;
        }
      }
      ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[12]>();
      LOBYTE(v31) = 4;
    }
    LOBYTE(v31) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    LOBYTE(v31) = 1;
    v6 = v28;
    v28 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    LOBYTE(v31) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  }
  v31 = -1;
}
