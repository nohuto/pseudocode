/*
 * XREFs of ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092
 * Callers:
 *     ?ForceDesktopMode@TabletModeController@@AAEJXZ @ 0x103B4925 (-ForceDesktopMode@TabletModeController@@AAEJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AAEXXZ @ 0x103B4E62 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AAEXXZ.c)
 *     ?SetMode@TabletModeController@@UAGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5040 (-SetMode@TabletModeController@@UAGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x101024D0 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2121dba436afaa181f3fad873354b144___ @ 0x1014F437 (Windows--Internal--ComTaskPool--QueueTask__lambda_2121dba436afaa181f3fad873354b144___.c)
 *     _lambda_2121dba436afaa181f3fad873354b144_::_lambda_2121dba436afaa181f3fad873354b144_ @ 0x1014F684 (_lambda_2121dba436afaa181f3fad873354b144_--_lambda_2121dba436afaa181f3fad873354b144_.c)
 *     _lambda_2121dba436afaa181f3fad873354b144_::__lambda_2121dba436afaa181f3fad873354b144_ @ 0x1014F7E6 (_lambda_2121dba436afaa181f3fad873354b144_--__lambda_2121dba436afaa181f3fad873354b144_.c)
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YG_NXZ @ 0x10150732 (-HasConvertibleSlateModeChanged@TabletModeHelpers@@YG_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x10150C03 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletP.c)
 *     ??1?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@QAE@XZ @ 0x101B09DC (--1-$ObjectArrayAdapterImpl@UIGameFocusEvents@@V-$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@det.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z @ 0x103B4AFB (-IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AAEJXZ @ 0x103B4F04 (-PersistModeTriggerCachedValue@TabletModeController@@AAEJXZ.c)
 *     ?RemoveToast@TabletModeToast@@SGJXZ @ 0x103B6477 (-RemoveToast@TabletModeToast@@SGJXZ.c)
 */

int __thiscall TabletModeController::SetModeInternal(int this, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // edi
  int v6; // ecx
  int v7; // ebx
  void *v8; // ecx
  void *v9; // eax
  void *CallbackArray; // eax
  void *v11; // edi
  int *v12; // eax
  const unsigned __int16 *v13; // [esp+0h] [ebp-28h]
  const char *v14; // [esp+4h] [ebp-24h]
  int v15; // [esp+8h] [ebp-20h]
  struct IObjectArray *v16; // [esp+10h] [ebp-18h] BYREF
  int v17; // [esp+14h] [ebp-14h] BYREF
  int v18[4]; // [esp+18h] [ebp-10h] BYREF
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v3 = a2;
  if ( a2 == (unsigned __int16 *)1 && !*(_BYTE *)(this + 404) )
  {
    wil::details::in1diag3::Return_Hr(
      689,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (void *)0x8007139F,
      (unsigned int)v13,
      v14,
      v15);
    return -2147019873;
  }
  if ( TabletModeController::IsAllowedModeSwitch((_DWORD *)this, (int)a2) )
  {
    v7 = a3;
    *(_DWORD *)(this + 100) = v3;
    *(_DWORD *)(this + 436) = v7;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl,
           v6) )
    {
      if ( v3 == (unsigned __int16 *)1 )
        SHRegSetBOOL(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_10046CEC,
          (const unsigned __int16 *)1,
          v13,
          (int)v14);
      if ( v7 == 4
        && TabletModeHelpers::HasConvertibleSlateModeChanged(v8)
        && !GetSystemMetrics(8195)
        && v3 != (unsigned __int16 *)1 )
      {
        SHRegSetBOOL(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_10046B08,
          (const unsigned __int16 *)1,
          v13,
          (int)v14);
      }
    }
    v9 = TabletModeController::PersistModeTriggerCachedValue((TabletModeController *)this);
    if ( (int)v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v9,
        (unsigned int)v13,
        v14,
        v15);
    TabletModeToast::RemoveToast();
    v16 = 0;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v16);
    CallbackArray = (void *)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(this + 364), &v16);
    v11 = CallbackArray;
    if ( (int)CallbackArray < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        718,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        CallbackArray,
        (unsigned int)v13,
        v14,
        v15);
LABEL_19:
      details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::~ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>((CEnumerableObjectCollection **)&v16);
      return (int)v11;
    }
    v17 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v17);
    v12 = lambda_2121dba436afaa181f3fad873354b144_::_lambda_2121dba436afaa181f3fad873354b144_(
            v18,
            (int *)&a2,
            &a3,
            (int *)&v16,
            &v17);
    v11 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_2121dba436afaa181f3fad873354b144___(
                    *(_DWORD *)(this + 124),
                    v12);
    lambda_2121dba436afaa181f3fad873354b144_::__lambda_2121dba436afaa181f3fad873354b144_((int)v18);
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        745,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v11,
        (unsigned int)v13,
        v14,
        v15);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)this + 8))(*(_DWORD *)(*(_DWORD *)this + 8), this);
      goto LABEL_19;
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)this + 8))(*(_DWORD *)(*(_DWORD *)this + 8), this);
    details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::~ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>((CEnumerableObjectCollection **)&v16);
  }
  return 0;
}
