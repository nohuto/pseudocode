/*
 * XREFs of ??_EManagedHostFullClr@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180174D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180040A14 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801157B0 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::ManagedHostFullClr *__fastcall Microsoft::Diagnostics::ManagedHostFullClr::`vector deleting destructor'(
        Microsoft::Diagnostics::ManagedHostFullClr *this,
        char a2)
{
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 2);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)this + 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::IManagedHost::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
