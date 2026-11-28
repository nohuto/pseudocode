/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_aa372774375403aea352403cbaae1c45___lambda_ae9d8c3dfe629e95bd3898fb326d7820___ @ 0x101FFE69
 * Callers:
 *     _lambda_ba84cabf63d9f8e1f07e9970cc6710ec_::operator() @ 0x10200EB8 (_lambda_ba84cabf63d9f8e1f07e9970cc6710ec_--operator().c)
 * Callees:
 *     _lambda_aa372774375403aea352403cbaae1c45_::operator() @ 0x10200FA2 (_lambda_aa372774375403aea352403cbaae1c45_--operator().c)
 */

int __thiscall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_aa372774375403aea352403cbaae1c45___lambda_ae9d8c3dfe629e95bd3898fb326d7820___(
        volatile signed __int32 *this,
        _BYTE ***a2)
{
  signed __int32 v3; // esi
  int v4; // edx
  signed __int32 v5; // eax
  signed __int32 v7; // [esp+10h] [ebp-4h] BYREF

  v3 = *this;
  while ( 1 )
  {
    v4 = lambda_aa372774375403aea352403cbaae1c45_::operator()(v3, &v7);
    if ( v4 < 0 )
      break;
    v5 = _InterlockedCompareExchange(this, v7, v3);
    if ( v5 == v3 )
      break;
    v3 = v5;
    ***a2 = 0;
  }
  return v4;
}
