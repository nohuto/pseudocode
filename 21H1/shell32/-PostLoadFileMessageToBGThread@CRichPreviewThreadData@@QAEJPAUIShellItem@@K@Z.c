/*
 * XREFs of ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QAEJPAUIShellItem@@K@Z @ 0x69C6448A
 * Callers:
 *     ?Load@CPreviewHost@@UAGJPAUIShellItem@@@Z @ 0x69C5A2F0 (-Load@CPreviewHost@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z @ 0x69A76E22 (-SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z @ 0x69C650FE (-_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z.c)
 */

HRESULT __thiscall CRichPreviewThreadData::PostLoadFileMessageToBGThread(
        CRichPreviewThreadData *this,
        LPUNKNOWN pUnk,
        unsigned int a3)
{
  HRESULT v4; // esi
  LPSTREAM ppStm; // [esp+8h] [ebp-8h] BYREF

  v4 = CoMarshalInterThreadInterfaceInStream(&IID_IShellItem, pUnk, &ppStm);
  if ( v4 >= 0 )
  {
    v4 = CRichPreviewThreadData::_PostMessageToBGThread(this, 0x402u, (unsigned int)ppStm, a3);
    if ( v4 < 0 )
      SafeReleaseMarshalInterface(&ppStm);
  }
  return v4;
}
