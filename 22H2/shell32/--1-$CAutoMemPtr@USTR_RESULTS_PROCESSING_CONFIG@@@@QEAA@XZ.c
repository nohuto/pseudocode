/*
 * XREFs of ??1?$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QEAA@XZ @ 0x1805158BC
 * Callers:
 *     _COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement_::_1_::dtor$1 @ 0x1805173A2 (_COpenSearchLocationCreator--_ParseMSExtensionResultsProcessingElement_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoMemPtr<STR_RESULTS_PROCESSING_CONFIG>::~CAutoMemPtr<STR_RESULTS_PROCESSING_CONFIG>(void **a1)
{
  __int64 *v1; // rbx
  void *v2; // rcx

  v1 = (__int64 *)*a1;
  *a1 = 0LL;
  if ( v1 )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v1 + 2);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v1 + 1);
    v2 = (void *)*v1;
    *v1 = 0LL;
    CoTaskMemFree(v2);
    CZeroInitNew::operator delete(v1, (const struct std::nothrow_t *)0x20);
  }
}
