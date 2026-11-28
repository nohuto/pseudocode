/*
 * XREFs of _Microsoft::Diagnostics::GetFileInfoActionDef::CheckAllowedList_::_1_::dtor$2 @ 0x1802D4DA6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x180046E58 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::CheckAllowedList_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(a2 + 80);
  }
}
