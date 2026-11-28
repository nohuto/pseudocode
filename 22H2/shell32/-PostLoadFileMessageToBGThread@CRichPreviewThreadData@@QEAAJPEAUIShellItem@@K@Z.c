/*
 * XREFs of ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x1804CE4B4
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804C1E20 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x180251A5C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1804CF39C (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CRichPreviewThreadData::PostLoadFileMessageToBGThread(
        CRichPreviewThreadData *this,
        IUnknown *a2,
        unsigned int a3)
{
  HRESULT v5; // ebx
  LPSTREAM ppStm; // [rsp+20h] [rbp-28h] BYREF

  v5 = CoMarshalInterThreadInterfaceInStream(&IID_IShellItem, a2, &ppStm);
  if ( v5 >= 0 )
  {
    v5 = CRichPreviewThreadData::_PostMessageToBGThread(this, 0x402u, (unsigned __int64)ppStm, a3);
    if ( v5 < 0 )
      SafeReleaseMarshalInterface(&ppStm);
  }
  return (unsigned int)v5;
}
