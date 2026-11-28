/*
 * XREFs of ??_EUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18025A120
 * Callers:
 *     ??_EUsageAnalyzer@Diagnostics@Microsoft@@WKA@EAAPEAXI@Z @ 0x18025A100 (--_EUsageAnalyzer@Diagnostics@Microsoft@@WKA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180259EB0 (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::UsageAnalyzer::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::UsageAnalyzer::~UsageAnalyzer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x4A8);
  return this;
}
