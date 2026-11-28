/*
 * XREFs of ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x18015531C
 * Callers:
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_a75a7da971e395991bdc815dd7f3840f____::_2_::FTMEventDelegate::Invoke @ 0x180156450 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x18015302C (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x1801577B4 (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180157B9C (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::SetPathToDesktopApp(
        SystemSettings::DataModel::CSettingBase *this,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v10; // rdi
  int v11; // eax
  const wchar_t *v12; // rsi
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  BYTE *v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF
  __int64 v22; // [rsp+70h] [rbp+40h] BYREF

  v22 = 0LL;
  v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a2)(
         *a2,
         &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
         &v22);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_25;
  }
  string = 0LL;
  v5 = v22;
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 96LL))(v5, &string);
  v4 = v6;
  if ( v6 >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v10 = -1LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 248,
            StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v4 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0LL;
      v13 = *((_DWORD *)this + 68);
      SystemSettings::PenSettings::ActionTypeOptionManager::InitializeCollections();
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 == 1 )
            v12 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\LongPressBelowLock";
        }
        else
        {
          v12 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\DoubleClickBelowLock";
        }
      }
      else
      {
        v12 = L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\\\SingleClickBelowLock";
      }
      v16 = (BYTE *)WindowsGetStringRawBuffer(string, 0LL);
      do
        ++v10;
      while ( *(_WORD *)&v16[2 * v10] );
      if ( v10 >= 0x7FFFFFFF )
        v17 = 534;
      else
        v17 = _RegSetKeyValue(HKEY_CURRENT_USER, (const WCHAR *)v12, L"CustomAppPath", 1u, v16, 2 * (int)v10 + 2);
      v4 = (unsigned __int16)v17 | 0x80070000;
      if ( v17 <= 0 )
        v4 = v17;
      if ( (v4 & 0x80000000) == 0 )
      {
        SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(
          *((unsigned int *)this + 68),
          *((_QWORD *)this + 31));
        AcquireSRWLockShared(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
        PenSettingsTelemetry::LogPenSettingsTelemetry(
          L"UserOverrideSetting",
          *((unsigned int *)this + 68),
          &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache);
        ReleaseSRWLockShared(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
        v4 = 0;
        goto LABEL_24;
      }
      v7 = v4;
      v8 = 727LL;
    }
    else
    {
      v7 = (unsigned int)v11;
      v8 = 722LL;
    }
  }
  else
  {
    v7 = (unsigned int)v6;
    v8 = 721LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
    (const char *)v7);
LABEL_24:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_25:
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v4;
}
