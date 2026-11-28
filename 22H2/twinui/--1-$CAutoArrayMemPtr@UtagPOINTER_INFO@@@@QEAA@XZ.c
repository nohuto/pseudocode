/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ @ 0x1801E79D4
 * Callers:
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c___::OnCurveChanged_::_1_::dtor$0 @ 0x1800F9B66 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_a9fe90e13b5ecb63644ffc6ec3ae9b1c___::OnCurveChanged_::_1_::dtor$1 @ 0x1800F9B78 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_a9fe90e13b5ecb63644ff_ea_1800F9B78.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$0 @ 0x1801E94A6 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$1 @ 0x1801E94B2 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b_ea_1801E94B2.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_838fd1621ad6edf2cd1d223fa5046c55___::OnCurveChanged_::_1_::dtor$0 @ 0x1801E98BA (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_838fd1621ad6edf2cd1d223fa5046c55__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_838fd1621ad6edf2cd1d223fa5046c55___::OnCurveChanged_::_1_::dtor$1 @ 0x1801E98C6 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_838fd1621ad6edf2cd1d2_ea_1801E98C6.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$0 @ 0x1801E9CC8 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$1 @ 0x1801E9CD4 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c23_ea_1801E9CD4.c)
 *     _TouchpadGestureInputProvider::_ProcessPointerFrame_::_1_::dtor$0 @ 0x1803DEA01 (_TouchpadGestureInputProvider--_ProcessPointerFrame_--_1_--dtor$0.c)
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
