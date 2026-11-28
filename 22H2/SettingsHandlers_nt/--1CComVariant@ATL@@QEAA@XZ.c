/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x1800EFDCC
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$3 @ 0x180237D6F (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$3.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x180240A04 (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
