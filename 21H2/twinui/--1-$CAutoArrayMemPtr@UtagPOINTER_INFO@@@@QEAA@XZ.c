/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ @ 0x1801E98A4
 * Callers:
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c___::OnCurveChanged_::_1_::dtor$0 @ 0x1800FBD76 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c___::OnCurveChanged_::_1_::dtor$1 @ 0x1800FBD88 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_a9fe90e13b5ecb63644ff_ea_1800FBD88.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$0 @ 0x1801EB376 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$1 @ 0x1801EB382 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b_ea_1801EB382.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_838fd1621ad6edf2cd1d223fa5046c55___::OnCurveChanged_::_1_::dtor$0 @ 0x1801EB78A (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_838fd1621ad6edf2cd1d223fa5046c55__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_838fd1621ad6edf2cd1d223fa5046c55___::OnCurveChanged_::_1_::dtor$1 @ 0x1801EB796 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_838fd1621ad6edf2cd1d2_ea_1801EB796.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$0 @ 0x1801EBB98 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$1 @ 0x1801EBBA4 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c23_ea_1801EBBA4.c)
 *     _TouchpadGestureInputProvider::_ProcessPointerFrame_::_1_::dtor$0 @ 0x1803E0571 (_TouchpadGestureInputProvider--_ProcessPointerFrame_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<tagPOINTER_INFO>::~CAutoArrayMemPtr<tagPOINTER_INFO>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete[](v2);
}
