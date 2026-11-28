/*
 * XREFs of _lambda_aa372774375403aea352403cbaae1c45_::operator() @ 0x10200FA2
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_aa372774375403aea352403cbaae1c45___lambda_ae9d8c3dfe629e95bd3898fb326d7820___ @ 0x101FFE69 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_aa372774375403aea352403cbaae1c45___lambda_ae.c)
 *     _lambda_ba84cabf63d9f8e1f07e9970cc6710ec_::operator() @ 0x10200EB8 (_lambda_ba84cabf63d9f8e1f07e9970cc6710ec_--operator().c)
 * Callees:
 *     <none>
 */

int __thiscall lambda_aa372774375403aea352403cbaae1c45_::operator()(_DWORD **this, unsigned int a2, _DWORD *a3)
{
  *(_BYTE *)**this = 0;
  if ( a2 >= *(_DWORD *)(*this[1] + 24) )
  {
    RoOriginateError(-2147483637, 0);
    return -2147483637;
  }
  else
  {
    *a3 = a2 + 1;
    *(_BYTE *)**this = a2 + 1 < *(_DWORD *)(*this[1] + 24);
    return 0;
  }
}
