/*
 * XREFs of ??1CWordWheel@@MEAA@XZ @ 0x1800D6884
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18004FAF4 (--1CDefView@@EEAA@XZ.c)
 *     _CDefView::CDefView_::_1_::dtor$1 @ 0x18015F79E (_CDefView--CDefView_--_1_--dtor$1.c)
 *     ??_ECWordWheel@@MEAAPEAXI@Z @ 0x180531640 (--_ECWordWheel@@MEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 */

void __fastcall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &tip::details::test_data_interface::`vftable';
  g_pfn_Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
}
