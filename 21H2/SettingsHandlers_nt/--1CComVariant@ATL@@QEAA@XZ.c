/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x1800F0BAC
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$3 @ 0x1802393F9 (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$3.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x1802420C4 (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
