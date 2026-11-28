/*
 * XREFs of ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x1800D38E0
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
__int64 __fastcall SystemSettings::DataModel::CTimeFormatSetting::s_FillTimesProc(LPWSTR a1, __int64 a2)
{
  HSTRING *v4; // rax
  HSTRING *v5; // rdi
  int v6; // eax
  __int64 v7; // rax
  _RTL_CRITICAL_SECTION *v8; // rsi
  void *v9; // r8
  int v10; // ebp
  HSTRING *v11; // rbx
  HSTRING v12; // rcx
  HSTRING v13; // rcx
  void *Block[2]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int16 v16[80]; // [rsp+40h] [rbp-D8h] BYREF

  if ( a2 )
  {
    v4 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v6 = a1 ? Windows::Internal::String::_InitializeHelper(v5, a1) : -2147467261;
      if ( v6 < 0 )
        goto LABEL_22;
      v7 = -1LL;
      do
        ++v7;
      while ( a1[v7] );
      SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        *(SystemSettings::DataModel::CRegionFormatNotificationSingleton **)(a2 + 88),
        *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL),
        (char *)a1,
        v7 + 1,
        v16);
      if ( (int)Windows::Internal::String::_InitializeHelper(v5 + 1, (const WCHAR *)v16) < 0 )
        goto LABEL_22;
      v8 = (_RTL_CRITICAL_SECTION *)(a2 + 216);
      EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 216));
      Block[1] = (void *)(a2 + 216);
      Block[0] = v5;
      v10 = CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::Add(
              a2 + 272,
              (__int64 *)Block,
              v9);
      v11 = (HSTRING *)Block[0];
      if ( Block[0] )
      {
        v12 = (HSTRING)*((_QWORD *)Block[0] + 1);
        if ( v12 )
          WindowsDeleteString(v12);
        if ( *v11 )
          WindowsDeleteString(*v11);
        operator delete(v11);
      }
      if ( v8 )
        LeaveCriticalSection(v8);
      if ( v10 < 0 )
      {
LABEL_22:
        v13 = v5[1];
        if ( v13 )
          WindowsDeleteString(v13);
        if ( *v5 )
          WindowsDeleteString(*v5);
        operator delete(v5);
      }
    }
  }
  return 1LL;
}
