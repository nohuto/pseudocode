/*
 * XREFs of ?QueryInterface@ElementWrapper@@UAGJABU_GUID@@PAPAX@Z @ 0x698BBF00
 * Callers:
 *     ?CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z @ 0x698BADF1 (-CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698BB933 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?SetInnerObject@CFrameModule@@UAGJPAUIUnknown@@@Z @ 0x698BBE10 (-SetInnerObject@CFrameModule@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall ElementWrapper::QueryInterface(ElementWrapper *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69801A1C, riid, ppv);
}
