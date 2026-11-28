/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff___lambda_8c9796dc6fe9e37c4ec82303e764df2f___ @ 0x10200164
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PAUIStorageFolder@Storage@Windows@@V?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIStorageFolder@Storage@5@PAI@Z @ 0x10201700 (-GetMany@-$SimpleVectorIterator@PAUIStorageFolder@Storage@Windows@@V-$Vector@PAUIStorageFolder@S.c)
 * Callees:
 *     _lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator() @ 0x101538D5 (_lambda_75bb68f0e395d341b232ffa8e5a8d53f_--operator().c)
 *     _lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff_::operator() @ 0x10201063 (_lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff___lambda_8c9796dc6fe9e37c4ec82303e764df2f___(
        int *this,
        int a2,
        int a3,
        unsigned int ***a4)
{
  int v5; // esi
  int v6; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff_::operator()(a3);
    v5 = v6;
    if ( this[1] != *(_DWORD *)(a2 + 48) )
    {
      *this = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError(v6, -2147483636, 0);
      }
      else
      {
        RoOriginateError(-2147483636, 0);
        lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator()(a4);
      }
      return -2147483636;
    }
  }
  else
  {
    RoOriginateError(v5, 0);
  }
  return v5;
}
