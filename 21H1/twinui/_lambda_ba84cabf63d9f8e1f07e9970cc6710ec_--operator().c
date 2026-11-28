/*
 * XREFs of _lambda_ba84cabf63d9f8e1f07e9970cc6710ec_::operator() @ 0x10200EB8
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_ba84cabf63d9f8e1f07e9970cc6710ec___lambda_ae9d8c3dfe629e95bd3898fb326d7820___ @ 0x101FFFC0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_101FFFC0.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_aa372774375403aea352403cbaae1c45___lambda_ae9d8c3dfe629e95bd3898fb326d7820___ @ 0x101FFE69 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_aa372774375403aea352403cbaae1c45___lambda_ae.c)
 *     _lambda_aa372774375403aea352403cbaae1c45_::operator() @ 0x10200FA2 (_lambda_aa372774375403aea352403cbaae1c45_--operator().c)
 */

int __thiscall lambda_ba84cabf63d9f8e1f07e9970cc6710ec_::operator()(_DWORD *this)
{
  int v1; // edx
  _BYTE ***v2; // eax
  volatile signed __int32 *v3; // ecx

  v1 = *this;
  v2 = (_BYTE ***)this[2];
  v3 = (volatile signed __int32 *)(*this + 20);
  if ( *(_BYTE *)(v1 + 36) )
    return lambda_aa372774375403aea352403cbaae1c45_::operator()(*v3, v1 + 20);
  else
    return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_aa372774375403aea352403cbaae1c45___lambda_ae9d8c3dfe629e95bd3898fb326d7820___(
             v3,
             v2);
}
