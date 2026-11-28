/*
 * XREFs of ??_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009D360
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CAdminFlowResizeHelper *__fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::`vector deleting destructor'(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this,
        char a2)
{
  bool v2; // zf
  void *v5; // rcx

  v2 = *((_QWORD *)this + 2) == 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  if ( !v2 )
  {
    SHRemoveWindowSubclass(
      *((_QWORD *)this + 1),
      SystemSettings::DataModel::CAdminFlowResizeHelper::s_SubclassProc,
      0LL);
    v5 = (void *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 1) = 0LL;
    CloseHandle(v5);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
