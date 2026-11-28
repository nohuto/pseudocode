/*
 * XREFs of ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QAEJABU_GUID@@PAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x698C6CD7
 * Callers:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x69A2A0EE (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 */

HRESULT __thiscall CMarshaledInterface::CMarshalStream::RuntimeClassInitialize(
        LPSTREAM *this,
        IID *riid,
        struct IUnknown *pUnk,
        IStream *a4)
{
  enum AgileReferenceOptions v5; // ecx
  LPSTREAM *v6; // esi

  this[6] = (LPSTREAM)GetCurrentThreadId();
  this[4] = a4;
  if ( a4 == (IStream *)2 )
    return AgileGitPtr::Initialize((AgileGitPtr *)(this + 5), v5, riid, pUnk);
  v6 = this + 3;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v6);
  return CoMarshalInterThreadInterfaceInStream(riid, pUnk, v6);
}
