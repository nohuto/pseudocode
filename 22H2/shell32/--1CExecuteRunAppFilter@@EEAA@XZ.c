/*
 * XREFs of ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x1805846E0
 * Callers:
 *     ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x180584710 (--_GCExecuteRunAppFilter@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExecuteRunAppFilter::~CExecuteRunAppFilter(CExecuteRunAppFilter *this)
{
  CObjectWithSite *v1; // rcx

  *(_QWORD *)this = &CExecuteRunAppFilter::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CExecuteRunAppFilter::`vftable'{for `ICreatedProcess'};
  v1 = (CExecuteRunAppFilter *)((char *)this + 16);
  *(_QWORD *)v1 = &CExecuteRunAppFilter::`vftable'{for `CObjectWithSite'};
  CObjectWithSite::~CObjectWithSite(v1);
}
