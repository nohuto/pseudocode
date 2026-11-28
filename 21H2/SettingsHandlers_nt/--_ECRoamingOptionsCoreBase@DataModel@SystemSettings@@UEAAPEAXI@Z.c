/*
 * XREFs of ??_ECRoamingOptionsCoreBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180069700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::DataModel::CRoamingOptionsCoreBase *__fastcall SystemSettings::DataModel::CRoamingOptionsCoreBase::`vector deleting destructor'(
        SystemSettings::DataModel::CRoamingOptionsCoreBase *this,
        char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
