/*
 * XREFs of ?GetModuleInformationFromAddress@details@wil@@YG_NPAXPAIPADI@Z @ 0x69A3796E
 * Callers:
 *     ??0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z @ 0x69A37201 (--0StagingFailureInformation@details@wil@@QAE@ABUFailureInfo@2@ABUDiagnosticsInfo@2@PAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$assign_to_opt_param@D@wil@@YGXPADD@Z @ 0x699837A4 (--$assign_to_opt_param@D@wil@@YGXPADD@Z.c)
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
  return wil::details::g_pfnGetModuleInformation && wil::details::g_pfnGetModuleInformation(v5, v6, v7, 0x40u);
}
