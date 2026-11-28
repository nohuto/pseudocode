/*
 * XREFs of ??_GCApplyPropertiesUndo@@QEAAPEAXI@Z @ 0x1802A35CC
 * Callers:
 *     ??1?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QEAA@XZ @ 0x1802A3578 (--1-$unique_ptr@VCApplyPropertiesUndo@@U-$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@.c)
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x1802A4268 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CApplyPropertiesUndo *__fastcall CApplyPropertiesUndo::`scalar deleting destructor'(CApplyPropertiesUndo *this)
{
  if ( *(_DWORD *)this )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 32LL))(
      *((_QWORD *)this + 1),
      *((_QWORD *)this + 2),
      *((unsigned int *)this + 1));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
