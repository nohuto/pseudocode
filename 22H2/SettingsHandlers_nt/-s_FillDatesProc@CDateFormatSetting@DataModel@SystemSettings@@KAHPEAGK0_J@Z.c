/*
 * XREFs of ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1800D3DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008422C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Add@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@PEA_K@Z @ 0x1800B5B74 (-Add@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1800D2448 (-Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGK.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDateFormatSetting::s_FillDatesProc(
        LPWSTR a1,
        __int64 a2,
        LPWSTR a3,
        __int64 a4)
{
  HSTRING *v6; // rax
  HSTRING *v7; // rdi
  int v8; // eax
  __int64 v9; // rax
  _RTL_CRITICAL_SECTION *v10; // rsi
  void *v11; // r8
  int v12; // ebp
  HSTRING *v13; // rbx
  HSTRING v14; // rcx
  HSTRING v15; // rcx
  void *Block[2]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int16 v18[80]; // [rsp+40h] [rbp-D8h] BYREF

  if ( a4 )
  {
    v6 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = a1 ? Windows::Internal::String::_InitializeHelper(v7, a1) : -2147467261;
      if ( v8 < 0 )
        goto LABEL_22;
      v9 = -1LL;
      do
        ++v9;
      while ( a1[v9] );
      SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        *(SystemSettings::DataModel::CRegionFormatNotificationSingleton **)(a4 + 88),
        *(_DWORD *)(*(_QWORD *)(a4 + 88) + 24LL),
        (char *)a1,
        v9 + 1,
        v18);
      if ( (int)Windows::Internal::String::_InitializeHelper(v7 + 1, (const WCHAR *)v18) < 0 )
        goto LABEL_22;
      v10 = (_RTL_CRITICAL_SECTION *)(a4 + 216);
      EnterCriticalSection((LPCRITICAL_SECTION)(a4 + 216));
      Block[1] = (void *)(a4 + 216);
      Block[0] = v7;
      v12 = CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::Add(
              a4 + 272,
              (__int64 *)Block,
              v11);
      v13 = (HSTRING *)Block[0];
      if ( Block[0] )
      {
        v14 = (HSTRING)*((_QWORD *)Block[0] + 1);
        if ( v14 )
          WindowsDeleteString(v14);
        if ( *v13 )
          WindowsDeleteString(*v13);
        operator delete(v13);
      }
      if ( v10 )
        LeaveCriticalSection(v10);
      if ( v12 < 0 )
      {
LABEL_22:
        v15 = v7[1];
        if ( v15 )
          WindowsDeleteString(v15);
        if ( *v7 )
          WindowsDeleteString(*v7);
        operator delete(v7);
      }
    }
  }
  return 1LL;
}
