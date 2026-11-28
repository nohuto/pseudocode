/*
 * XREFs of ??1?$numpunct@D@std@@MEAA@XZ @ 0x180189650
 * Callers:
 *     ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x18018A3C0 (--_E-$numpunct@D@std@@MEAAPEAXI@Z.c)
 *     nlohmann::_anonymous_namespace_::DecimalSeparator::_scalar_deleting_destructor_ @ 0x18018A400 (nlohmann--_anonymous_namespace_--DecimalSeparator--_scalar_deleting_destructor_.c)
 * Callees:
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x180197340 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void __fastcall std::numpunct<char>::~numpunct<char>(std::locale::facet *a1)
{
  *(_QWORD *)a1 = &std::numpunct<char>::`vftable';
  std::numpunct<char>::_Tidy();
  std::locale::facet::~facet(a1);
}
