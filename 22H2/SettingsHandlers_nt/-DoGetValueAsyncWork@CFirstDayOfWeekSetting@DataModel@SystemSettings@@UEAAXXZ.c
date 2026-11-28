/*
 * XREFs of ?DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D3370
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Add@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@PEA_K@Z @ 0x1800B5B74 (-Add@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800D25E0 (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CFirstDayOfWeekSetting *this)
{
  signed int LocalizedDayName; // edi
  signed int LastError; // eax
  signed int v4; // eax
  signed int v5; // eax
  int i; // r15d
  HSTRING *v7; // rax
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v8; // rcx
  HSTRING *v9; // rsi
  unsigned int v10; // r13d
  void *v11; // r8
  void *v12; // rbx
  HSTRING v13; // rcx
  HSTRING v14; // rcx
  int v15; // [rsp+80h] [rbp+48h] BYREF
  int v16; // [rsp+88h] [rbp+50h] BYREF
  CALID LCData; // [rsp+90h] [rbp+58h] BYREF
  void *Block; // [rsp+98h] [rbp+60h] BYREF

  LocalizedDayName = 0;
  if ( !GetLocaleInfoEx(0LL, 0x20001009u, (LPWSTR)&LCData, 2) )
  {
    LastError = GetLastError();
    LocalizedDayName = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      LocalizedDayName = LastError;
  }
  v16 = 0;
  if ( LocalizedDayName >= 0 && !GetLocaleInfoEx(0LL, 0x2000100Cu, (LPWSTR)&v16, 2) )
  {
    v4 = GetLastError();
    LocalizedDayName = (unsigned __int16)v4 | 0x80070000;
    if ( v4 <= 0 )
      LocalizedDayName = v4;
  }
  v15 = 0;
  if ( LocalizedDayName >= 0 && !GetLocaleInfoEx(0LL, 0xA000100C, (LPWSTR)&v15, 2) )
  {
    v5 = GetLastError();
    LocalizedDayName = (unsigned __int16)v5 | 0x80070000;
    if ( v5 <= 0 )
      LocalizedDayName = v5;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  for ( i = 0; i < 7; ++i )
  {
    if ( LocalizedDayName < 0 )
      break;
    v7 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    if ( v7 )
      v7[1] = 0LL;
    else
      v9 = 0LL;
    LocalizedDayName = v9 == 0LL ? 0x8007000E : 0;
    if ( v9 )
    {
      v10 = (i + v15) % 7u;
      *(_DWORD *)v9 = v10;
      LocalizedDayName = SystemSettings::DataModel::CRegionFormatNotificationSingleton::GetLocalizedDayName(
                           v8,
                           LCData,
                           v10,
                           v9 + 1);
      if ( LocalizedDayName < 0 )
        goto LABEL_26;
      Block = v9;
      LocalizedDayName = CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::Add(
                           (__int64)this + 272,
                           (__int64 *)&Block,
                           v11);
      v12 = Block;
      if ( Block )
      {
        v13 = (HSTRING)*((_QWORD *)Block + 1);
        if ( v13 )
          WindowsDeleteString(v13);
        operator delete(v12);
      }
      if ( v10 == v16 )
        *((_QWORD *)this + 33) = i;
      if ( LocalizedDayName < 0 )
      {
LABEL_26:
        v14 = v9[1];
        if ( v14 )
          WindowsDeleteString(v14);
        operator delete(v9);
      }
    }
  }
  if ( this != (SystemSettings::DataModel::CFirstDayOfWeekSetting *)-216LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  if ( LocalizedDayName >= 0 )
  {
    *((_BYTE *)this + 256) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
}
