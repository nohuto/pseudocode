/*
 * XREFs of _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_1__::_1_::dtor$8 @ 0x1802359D5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x1800C5774 (--1-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_1__::_1_::dtor_8(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 88) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 88) &= ~2u;
    return std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(a2 + 104);
  }
  return result;
}
