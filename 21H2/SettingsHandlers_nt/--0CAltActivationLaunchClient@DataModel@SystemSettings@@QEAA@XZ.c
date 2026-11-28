/*
 * XREFs of ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x18007FB58
 * Callers:
 *     ??$Make@VCAltActivationLaunchClient@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAltActivationLaunchClient@DataModel@SystemSettings@@@12@XZ @ 0x180083E08 (--$Make@VCAltActivationLaunchClient@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180045520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x180082190 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x180085978 (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x1800862DC (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800863A0 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
WCHAR *__fastcall SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient(WCHAR *this)
{
  char *v2; // r14
  const WCHAR *v3; // r13
  WCHAR *v4; // rbx
  DWORD v5; // r12d
  signed int LastError; // eax
  unsigned int v7; // edi
  int StringCch; // eax
  __int64 v9; // rcx
  int v10; // eax
  DWORD v11; // eax
  signed int v12; // eax
  WCHAR *v13; // rax
  HANDLE ProcessHeap; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  HANDLE v16; // rax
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
    -2147483646LL,
    L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC",
    L"AltActivationClient",
    lpSrc);
  v3 = lpSrc[0];
  v4 = 0LL;
  lpDst = 0LL;
  v5 = ExpandEnvironmentStringsW(lpSrc[0], Dst, 0x104u);
  if ( !v5 )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v7 = LastError;
    }
    else
    {
      v7 = -2147467259;
    }
LABEL_6:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_27;
  }
  if ( v5 > 0x104 )
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v10 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v9, v5, &lpDst);
    v7 = v10;
    if ( v10 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v10);
    v4 = lpDst;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    if ( (v7 & 0x80000000) == 0 )
    {
      v11 = ExpandEnvironmentStringsW(v3, v4, v5);
      if ( v11 )
      {
        if ( v11 == v5 )
        {
          v13 = v4;
          v4 = 0LL;
          *((_QWORD *)this + 31) = v13;
          goto LABEL_26;
        }
        v7 = -2147024774;
      }
      else
      {
        v12 = GetLastError();
        if ( v12 )
        {
          v7 = (unsigned __int16)v12 | 0x80070000;
          if ( v12 <= 0 )
            v7 = v12;
        }
        else
        {
          v7 = -2147467259;
        }
      }
    }
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_26:
    v2 = (char *)(this + 108);
    goto LABEL_27;
  }
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(Dst, &lpDst);
  v7 = StringCch;
  if ( StringCch < 0
    || (StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(Dst),
        v7 = StringCch,
        StringCch < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)StringCch);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( (v7 & 0x80000000) != 0 )
    goto LABEL_6;
LABEL_27:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4 - 2);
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
  if ( v3 )
  {
    v16 = GetProcessHeap();
    HeapFree(v16, 0, (LPVOID)(v3 - 2));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  return this;
}
