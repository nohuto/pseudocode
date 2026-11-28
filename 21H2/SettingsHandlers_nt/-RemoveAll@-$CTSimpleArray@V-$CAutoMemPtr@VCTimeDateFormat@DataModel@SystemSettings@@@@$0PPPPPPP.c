/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x1800D58CC
 * Callers:
 *     ??1?$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D56B8 (--1-$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPE.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  HSTRING *v4; // rsi
  HSTRING v5; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
      {
        v4 = *(HSTRING **)(*(_QWORD *)a1 + 8 * v3);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v3) = 0LL;
        if ( v4 )
        {
          v5 = v4[1];
          if ( v5 )
            WindowsDeleteString(v5);
          if ( *v4 )
            WindowsDeleteString(*v4);
          operator delete(v4);
        }
        ++v3;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
