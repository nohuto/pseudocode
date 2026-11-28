/*
 * XREFs of ??1?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@QEAA@XZ @ 0x1800D3AD8
 * Callers:
 *     _SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc_::_1_::dtor$1 @ 0x180237A0F (_SystemSettings--DataModel--CRegionCountrySetting--s_EnumRegionsProc_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CFirstDayOfWeekSetting::DoGetValueAsyncWork_::_1_::dtor$1 @ 0x180237A45 (_SystemSettings--DataModel--CFirstDayOfWeekSetting--DoGetValueAsyncWork_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>::~CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  HSTRING v2; // rcx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = (HSTRING)v1[1];
    if ( v2 )
      WindowsDeleteString(v2);
    operator delete(v1);
  }
}
