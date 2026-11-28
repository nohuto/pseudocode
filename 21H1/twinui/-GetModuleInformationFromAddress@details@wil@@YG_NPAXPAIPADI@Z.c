/*
 * XREFs of ?GetModuleInformationFromAddress@details@wil@@YG_NPAXPAIPADI@Z @ 0x101B1913
 * Callers:
 *     ??0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z @ 0x101B08D5 (--0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$assign_to_opt_param@D@wil@@YGXPADD@Z @ 0x1012C6C7 (--$assign_to_opt_param@D@wil@@YGXPADD@Z.c)
 */

bool __stdcall wil::details::GetModuleInformationFromAddress(
        wil::details *this,
        void *a2,
        unsigned int *a3,
        char *a4,
        unsigned int a5)
{
  void *v5; // eax
  unsigned int *v6; // edx
  char *v7; // ecx

  wil::assign_to_opt_param<char>(this);
  if ( v6 )
    *v6 = 0;
  return wil::details::g_pfnGetModuleInformation
      && ((bool (__stdcall *)(void *, unsigned int *, char *, unsigned int))wil::details::g_pfnGetModuleInformation)(
           v5,
           v6,
           v7,
           0x40u);
}
