/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801009C8
 * Callers:
 *     AcquireStateLock @ 0x180087370 (AcquireStateLock.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x1800969C0 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x180096F1C (PackageVersionAndArchitectureFromPackageFullName.c)
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18003C328 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        __int64 a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v6 = (unsigned int)a4;
  wil::details::ReportFailure_HrMsg(
    (__int64)this,
    (unsigned int)a2,
    a3,
    (__int64)a4,
    v8,
    retaddr,
    2,
    (int)a4,
    a5,
    (char *)&a6);
  return v6;
}
