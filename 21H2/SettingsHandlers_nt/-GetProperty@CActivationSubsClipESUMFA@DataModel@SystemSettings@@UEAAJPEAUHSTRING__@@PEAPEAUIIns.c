/*
 * XREFs of ?GetProperty@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180081650
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180044EA0 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetActionDescriptionText@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180081874 (-GetActionDescriptionText@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRIN.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180082400 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationSubsClipESUMFA::GetProperty(
        SystemSettings::DataModel::CActivationSubsClipESUMFA *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  HSTRING v6; // rbx
  int PVStatics; // edi
  bool v8; // si
  int Value; // eax
  __int64 v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel::CActivationSubsClipESUMFA *v12; // rcx
  int ActionDescriptionText; // eax
  const WCHAR *v14; // rax
  int Property; // eax
  __int64 v16; // rcx
  const WCHAR *v17; // rax
  const WCHAR *v18; // rax
  __int64 v19; // rdx
  int v21; // [rsp+70h] [rbp+18h] BYREF
  HSTRING string; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0LL;
  string = 0LL;
  if ( !a3 )
  {
    PVStatics = -2147024809;
LABEL_21:
    v16 = (unsigned int)PVStatics;
    goto LABEL_22;
  }
  v8 = 1;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v21 = 0;
    Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
              -2147483646LL,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\ESU",
              L"Win10CommercialW365ESUEligible",
              &v21);
    v10 = (unsigned int)Value;
    if ( Value >= 0 )
      v8 = v21 != 1;
    else
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)Value);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionDescription", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    ActionDescriptionText = SystemSettings::DataModel::CActivationSubsClipESUMFA::GetActionDescriptionText(v12, &string);
    PVStatics = ActionDescriptionText;
    if ( ActionDescriptionText < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ActionDescriptionText);
      v6 = string;
      goto LABEL_23;
    }
    v6 = string;
    v14 = WindowsGetStringRawBuffer(string, 0LL);
    Property = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
    goto LABEL_12;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"IsButtonVisible", -1, 0) != 2 )
  {
    v18 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v18, -1, L"IsHyperlinkVisible", -1, 0) != 2 )
    {
      Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                   (__int64)this,
                   a2,
                   a3);
LABEL_12:
      PVStatics = Property;
      if ( Property < 0 )
      {
        v16 = (unsigned int)Property;
LABEL_22:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
        goto LABEL_23;
      }
      goto LABEL_23;
    }
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (LOBYTE(v19) = v8,
        PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v19,
                      a3),
        PVStatics < 0) )
  {
    *a3 = 0LL;
  }
  if ( PVStatics < 0 )
    goto LABEL_21;
LABEL_23:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)PVStatics);
  WindowsDeleteString(v6);
  return (unsigned int)PVStatics;
}
