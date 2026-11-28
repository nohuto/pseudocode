/*
 * XREFs of ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B5740
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Add@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@PEA_K@Z @ 0x1800B5B74 (-Add@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800B9BE8 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800B9F58 (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this)
{
  CKeyboardLogicSingleton *v2; // rcx
  int v3; // ebx
  int v4; // r15d
  void *v5; // rax
  void *v6; // rbp
  void *v7; // rdi
  void *Block; // [rsp+78h] [rbp+10h] BYREF
  int v9; // [rsp+80h] [rbp+18h]
  char *v10; // [rsp+88h] [rbp+20h]

  v3 = RoInitialize(1LL);
  v9 = v3;
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    Block = v5;
    if ( v5 )
      memset_0(v5, 0, 0x408uLL);
    else
      v6 = 0LL;
    v7 = v6;
    if ( v6 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      v10 = (char *)this + 216;
      v7 = 0LL;
      Block = v6;
      v4 = CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::Add(
             (char *)this + 272,
             &Block);
      operator delete(Block);
      if ( this != (SystemSettings::DataModel::CDefaultInputMethodListSetting *)-216LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
    }
    if ( v7 )
      operator delete(v7);
    if ( v4 >= 0 && (int)CKeyboardLogicSingleton::EnumerateInstalledKeyboards(v2, (char *)this - 32) >= 0 )
    {
      *((_BYTE *)this + 256) = 1;
      *((_QWORD *)this + 33) = 0LL;
      if ( (int)CKeyboardLogicSingleton::GetKeyboardOverride(v2, (int *)&Block) >= 0 )
        *((_QWORD *)this + 33) = (int)Block + 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
