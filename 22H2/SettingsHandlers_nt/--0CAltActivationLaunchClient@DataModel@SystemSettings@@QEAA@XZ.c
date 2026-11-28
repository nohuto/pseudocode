/*
 * XREFs of ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x18007FBA8
 * Callers:
 *     ??$Make@VCAltActivationLaunchClient@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAltActivationLaunchClient@DataModel@SystemSettings@@@12@XZ @ 0x180083138 (--$Make@VCAltActivationLaunchClient@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180045520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782E4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x180081478 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800846E8 (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18008504C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180085110 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
WCHAR *__fastcall SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient(WCHAR *this)
{
  char *v2; // r15
  __int64 v3; // rcx
  const WCHAR *v4; // r13
  WCHAR *v5; // rbx
  DWORD v6; // r12d
  signed int LastError; // eax
  unsigned int v8; // edi
  int StringCch; // eax
  __int64 v10; // rcx
  int v11; // eax
  DWORD v12; // eax
  signed int v13; // eax
  WCHAR *v14; // rax
  HANDLE ProcessHeap; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  HANDLE v17; // rax
  LPWSTR lpDst; // [rsp+28h] [rbp-E0h] BYREF
  LPCWSTR lpSrc[3]; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR Dst[264]; // [rsp+48h] [rbp-C0h] BYREF

  lpSrc[1] = this;
  SystemSettings::DataModel::CActionSetting::CActionSetting((RTL_SRWLOCK *)this);
  v2 = (char *)(this + 108);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = this + 112;
  *((_QWORD *)this + 28) = this + 112;
  *(_QWORD *)this = &SystemSettings::DataModel::CAltActivationLaunchClient::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CAltActivationLaunchClient::`vftable';
  *((_QWORD *)this + 31) = 0LL;
  lpSrc[0] = 0LL;
  CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
    v3,
    L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC",
    L"AltActivationClient",
    lpSrc);
  v4 = lpSrc[0];
  v5 = 0LL;
  lpDst = 0LL;
  v6 = ExpandEnvironmentStringsW(lpSrc[0], Dst, 0x104u);
  if ( !v6 )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v8 = LastError;
    }
    else
    {
      v8 = -2147467259;
    }
LABEL_6:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_27;
  }
  if ( v6 > 0x104 )
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v11 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v10, v6, &lpDst);
    v8 = v11;
    if ( v11 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v11);
    v5 = lpDst;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
    if ( (v8 & 0x80000000) == 0 )
    {
      v12 = ExpandEnvironmentStringsW(v4, v5, v6);
      if ( v12 )
      {
        if ( v12 == v6 )
        {
          v14 = v5;
          v5 = 0LL;
          *((_QWORD *)this + 31) = v14;
          goto LABEL_26;
        }
        v8 = -2147024774;
      }
      else
      {
        v13 = GetLastError();
        if ( v13 )
        {
          v8 = (unsigned __int16)v13 | 0x80070000;
          if ( v13 <= 0 )
            v8 = v13;
        }
        else
        {
          v8 = -2147467259;
        }
      }
    }
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_26:
    v2 = (char *)(this + 108);
    goto LABEL_27;
  }
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(Dst, &lpDst);
  v8 = StringCch;
  if ( StringCch < 0
    || (StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(Dst),
        v8 = StringCch,
        StringCch < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)StringCch);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( (v8 & 0x80000000) != 0 )
    goto LABEL_6;
LABEL_27:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v5 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  *((_BYTE *)this + 256) = 0;
  *((_DWORD *)this + 50) = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      (char *)Current + 40,
      (__int64)v2);
  }
  if ( v4 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, (LPVOID)(v4 - 2));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  return this;
}
