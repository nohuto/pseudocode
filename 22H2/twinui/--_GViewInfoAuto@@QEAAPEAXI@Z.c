/*
 * XREFs of ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x1802B2450
 * Callers:
 *     _std::shared_ptr_ViewInfoAuto_::_Resetp_ViewInfoAuto__::_1_::catch$1 @ 0x1802AF215 (_std--shared_ptr_ViewInfoAuto_--_Resetp_ViewInfoAuto__--_1_--catch$1.c)
 *     ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ @ 0x1802BB7A0 (-_Destroy@-$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x1802B13A4 (--1ViewInfoAuto@@QEAA@XZ.c)
 */

ViewInfoAuto *__fastcall ViewInfoAuto::`scalar deleting destructor'(ViewInfoAuto *this, unsigned __int64 a2)
{
  ViewInfoAuto::~ViewInfoAuto(this, a2);
  operator delete(this);
  return this;
}
