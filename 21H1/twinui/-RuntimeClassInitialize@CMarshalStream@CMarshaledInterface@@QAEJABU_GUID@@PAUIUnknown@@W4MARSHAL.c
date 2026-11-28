/*
 * XREFs of ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QAEJABU_GUID@@PAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x100A5731
 * Callers:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 */

HRESULT __thiscall CMarshaledInterface::CMarshalStream::RuntimeClassInitialize(
        int *this,
        IID *riid,
        struct IUnknown *pUnk,
        int a4)
{
  enum AgileReferenceOptions v5; // ecx
  int *v7; // esi

  this[6] = GetCurrentThreadId();
  this[4] = a4;
  if ( a4 == 2 )
    return AgileGitPtr::Initialize((AgileGitPtr *)(this + 5), v5, riid, pUnk);
  v7 = this + 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  return CoMarshalInterThreadInterfaceInStream(riid, pUnk, (LPSTREAM *)v7);
}
