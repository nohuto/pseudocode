/*
 * XREFs of ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180153EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180152B54 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ??$FindEnumFromStringArray@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@PenSettings@SystemSettings@@YA?AW4PenClickOverride@@PEAUHSTRING__@@PEBV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180155388 (--$FindEnumFromStringArray@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@System.c)
 *     ??$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6640fc61c1b66f34ece762adb396642f_@@@Z @ 0x18015590C (--$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@-$CSingletonHelper@UPenGestureActionChan.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x180156078 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x180156908 (-UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x1801569D4 (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180156DBC (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionBase::SetValue(
        SystemSettings::PenSettings::DevicesPenSetActionBase *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rax
  void *v9; // rdi
  int v10; // eax
  int v11; // eax
  const char *v12; // r9
  const WCHAR *v13; // rsi
  const WCHAR *v14; // r8
  struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *Instance; // rax
  LPVOID pv[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LPCWSTR *p_pszSubKey; // [rsp+78h] [rbp+10h] BYREF
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF
  LPCWSTR pszSubKey; // [rsp+88h] [rbp+20h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  pszSubKey = 0LL;
  SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
    *((_DWORD *)this + 52),
    &pszSubKey,
    0LL,
    (const wchar_t **)&p_pszSubKey);
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_DeviceDefault",
                         (unsigned __int16 **)pv,
                         v6);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x277,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    return v4;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v9 = pv[0];
  v10 = CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)pv[0], -1, 0);
  if ( v10 == 2 )
  {
    v11 = 0;
  }
  else
  {
    try
    {
      v11 = SystemSettings::PenSettings::FindEnumFromStringArray<enum PenClickOverride,SystemSettings::PenSettings::PenActionTypeResourceMapping_>(string);
    }
    catch ( ... )
    {
      LODWORD(p_pszSubKey) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x282,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                               v12);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      return (unsigned int)p_pszSubKey;
    }
  }
  if ( v11 != -1 )
  {
    *((_DWORD *)this + 53) = v11;
    LODWORD(p_pszSubKey) = v11;
    v13 = pszSubKey;
    _RegSetKeyValue(HKEY_CURRENT_USER, pszSubKey, L"Override", 4u, (BYTE *)&p_pszSubKey, 4u);
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionCache(
      *((unsigned int *)this + 52),
      *((unsigned int *)this + 53));
    v14 = (const WCHAR *)L"CustomAppId";
    if ( *((_DWORD *)this + 53) == 2 )
      v14 = L"CustomAppPath";
    SHDeleteValueW(HKEY_CURRENT_USER, v13, v14);
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(
      *((unsigned int *)this + 52),
      &pszDefault);
    pszSubKey = (LPCWSTR)*((_QWORD *)this + 26);
    Instance = SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance();
    p_pszSubKey = &pszSubKey;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
      Instance,
      &p_pszSubKey);
  }
  AcquireSRWLockShared(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
  PenSettingsTelemetry::LogPenSettingsTelemetry(
    L"UserOverrideSetting",
    *((unsigned int *)this + 52),
    &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache);
  ReleaseSRWLockShared(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
  if ( v9 )
    CoTaskMemFree(v9);
  return 0LL;
}
