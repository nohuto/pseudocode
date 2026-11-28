/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800117C0
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x1800037E0 (_dynamic_initializer_for___Module__.c)
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x1800038A0 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x1800038D0 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x1800112C0 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180013B00 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?CreateInstance@?$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801EA134 (-CreateInstance@-$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801EAD64 (-CreateInstance@-$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801EB604 (-CreateInstance@-$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801EC504 (-CreateInstance@-$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801ECBF4 (-CreateInstance@-$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
