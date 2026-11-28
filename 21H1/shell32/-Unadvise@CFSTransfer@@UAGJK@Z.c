/*
 * XREFs of ?Unadvise@CFSTransfer@@UAGJK@Z @ 0x69C16180
 * Callers:
 *     ?Unadvise@CFSTransfer@@W3AGJK@Z @ 0x699B2250 (-Unadvise@CFSTransfer@@W3AGJK@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

int __stdcall CFSTransfer::Unadvise(CFSTransfer *this, unsigned int a2)
{
  int result; // eax

  result = -2147220992;
  if ( a2 == 180071595 )
  {
    ATL::AtlComPtrAssign((_DWORD *)this + 10, 0);
    ATL::AtlComPtrAssign((_DWORD *)this + 9, 0);
    return 0;
  }
  return result;
}
