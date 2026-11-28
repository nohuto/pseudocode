/*
 * XREFs of ??_GSTR_RESULTS_PROCESSING_CONFIG@@QAEPAXI@Z @ 0x69C9CE33
 * Callers:
 *     ??1?$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QAE@XZ @ 0x69C9CCEE (--1-$CAutoMemPtr@USTR_RESULTS_PROCESSING_CONFIG@@@@QAE@XZ.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DFD9 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CGHPAUSTR_RESULTS_PROCESSING_CONFIG@@PAX@Z @ 0x69C9E7E0 (-_StandardDestroyCB@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CGH.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

STR_RESULTS_PROCESSING_CONFIG *__thiscall STR_RESULTS_PROCESSING_CONFIG::`scalar deleting destructor'(
        STR_RESULTS_PROCESSING_CONFIG *this,
        unsigned int a2)
{
  void *v3; // eax

  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 1);
  v3 = *(void **)this;
  *(_DWORD *)this = 0;
  CoTaskMemFree(v3);
  operator delete(this);
  return this;
}
