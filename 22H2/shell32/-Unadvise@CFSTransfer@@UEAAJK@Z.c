/*
 * XREFs of ?Unadvise@CFSTransfer@@UEAAJK@Z @ 0x180466D50
 * Callers:
 *     ?Unadvise@CFSTransfer@@W7EAAJK@Z @ 0x18015B2C0 (-Unadvise@CFSTransfer@@W7EAAJK@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CFSTransfer::Unadvise(struct IUnknown **this, int a2)
{
  __int64 result; // rax

  result = 2147746304LL;
  if ( a2 == 180071595 )
  {
    ATL::AtlComPtrAssign(this + 10, 0LL);
    ATL::AtlComPtrAssign(this + 9, 0LL);
    return 0LL;
  }
  return result;
}
