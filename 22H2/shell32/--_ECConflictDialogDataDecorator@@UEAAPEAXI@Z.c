/*
 * XREFs of ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x180488C40
 * Callers:
 *     ??_ECConflictDialogDataDecorator@@WBA@EAAPEAXI@Z @ 0x18015B5B0 (--_ECConflictDialogDataDecorator@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CConflictDialogDataDecorator@@UEAAKXZ @ 0x18048B160 (-Release@CConflictDialogDataDecorator@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x18032354C (--1CThreadRefTaker@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CConflictDialogDataDecorator *__fastcall CConflictDialogDataDecorator::`vector deleting destructor'(
        CConflictDialogDataDecorator *this,
        char a2)
{
  __int64 v4; // rcx

  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 8);
  v4 = *((_QWORD *)this + 7);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 6);
  CThreadRefTaker::~CThreadRefTaker((CConflictDialogDataDecorator *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
