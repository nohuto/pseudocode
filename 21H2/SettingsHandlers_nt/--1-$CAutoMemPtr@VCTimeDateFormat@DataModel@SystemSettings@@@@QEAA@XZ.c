/*
 * XREFs of ??1?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@QEAA@XZ @ 0x1800D4878
 * Callers:
 *     _SystemSettings::DataModel::CTimeFormatSetting::s_FillTimesProc_::_1_::dtor$1 @ 0x180237A57 (_SystemSettings--DataModel--CTimeFormatSetting--s_FillTimesProc_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>::~CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>(
        HSTRING **a1)
{
  HSTRING *v1; // rbx
  HSTRING v2; // rcx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1[1];
    if ( v2 )
      WindowsDeleteString(v2);
    if ( *v1 )
      WindowsDeleteString(*v1);
    operator delete(v1);
  }
}
