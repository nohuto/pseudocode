/*
 * XREFs of ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801024B8
 * Callers:
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180006A18 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180101C48 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ?IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z @ 0x180107950 (-IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z.c)
 *     LogRuntimeCreatePackageFamilyRegistryError @ 0x18010A2E8 (LogRuntimeCreatePackageFamilyRegistryError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryEnumerateError @ 0x18010A3F4 (LogRuntimeDestroyPackageFamilyRegistryEnumerateError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryError @ 0x18010A4FC (LogRuntimeDestroyPackageFamilyRegistryError.c)
 *     LogRuntimePackageFamilyRegistryCorrupt @ 0x18010A608 (LogRuntimePackageFamilyRegistryCorrupt.c)
 *     LogRuntimePackageFamilyRegistryCorruptCannotRepair @ 0x18010A6D8 (LogRuntimePackageFamilyRegistryCorruptCannotRepair.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x18010A7A4 (LogRuntimeRegOpenCurrentUserError.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x180089CD0 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Win32((__int64)this, a2, a3, (__int64)a4, v4, retaddr, 2, (int)a4);
}
