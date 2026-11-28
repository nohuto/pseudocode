/*
 * XREFs of ?s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z @ 0x1800D2B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008422C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Add@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@PEA_K@Z @ 0x1800B5B74 (-Add@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$CTPoli.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc(GEOID a1)
{
  HSTRING *v2; // rax
  HSTRING *v3; // rdi
  _RTL_CRITICAL_SECTION *v4; // rsi
  void *v5; // r8
  int v6; // ebp
  void *v7; // rbx
  HSTRING v8; // rcx
  HSTRING v9; // rcx
  void *Block[2]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR GeoData[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis && GetGeoInfoW(a1, 8u, GeoData, 260, 0) )
  {
    v2 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v2;
    if ( v2 )
      v2[1] = 0LL;
    else
      v3 = 0LL;
    if ( v3 )
    {
      *(_DWORD *)v3 = a1;
      if ( (int)Windows::Internal::String::_InitializeHelper(v3 + 1, GeoData) < 0 )
        goto LABEL_15;
      v4 = (_RTL_CRITICAL_SECTION *)((char *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 216);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis
                                              + 216));
      Block[1] = v4;
      Block[0] = v3;
      v6 = CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::Add(
             (__int64)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 272,
             (__int64 *)Block,
             v5);
      v7 = Block[0];
      if ( Block[0] )
      {
        v8 = (HSTRING)*((_QWORD *)Block[0] + 1);
        if ( v8 )
          WindowsDeleteString(v8);
        operator delete(v7);
      }
      if ( v4 )
        LeaveCriticalSection(v4);
      if ( v6 < 0 )
      {
LABEL_15:
        v9 = v3[1];
        if ( v9 )
          WindowsDeleteString(v9);
        operator delete(v3);
      }
    }
  }
  return 1LL;
}
