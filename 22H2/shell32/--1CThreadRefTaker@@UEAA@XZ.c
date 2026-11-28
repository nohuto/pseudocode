/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x18032354C
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$2 @ 0x1803226B1 (_COperationStatusService--COperationStatusService_--_1_--dtor$2.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x180323114 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1803237E0 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x180488518 (--1CConflictDialogData@@MEAA@XZ.c)
 *     ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x180488C40 (--_ECConflictDialogDataDecorator@@UEAAPEAXI@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18057D58C (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
