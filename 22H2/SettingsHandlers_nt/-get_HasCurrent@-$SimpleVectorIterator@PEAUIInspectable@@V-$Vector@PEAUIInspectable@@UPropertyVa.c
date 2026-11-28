/*
 * XREFs of ?get_HasCurrent@?$SimpleVectorIterator@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x180107B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<IInspectable *,Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,XWinRT::IntVersionTag,1>::get_HasCurrent(
        __int64 a1,
        bool *a2)
{
  int v2; // ebx
  __int64 v3; // rdx

  *a2 = 0;
  v2 = *(_DWORD *)(a1 + 80);
  v3 = *(_QWORD *)(a1 + 64);
  if ( v2 >= 0 )
  {
    v2 = 0;
    *a2 = *(_DWORD *)(a1 + 72) < *(_DWORD *)(a1 + 76);
    if ( *(_DWORD *)(a1 + 84) != *(_DWORD *)(v3 + 136) )
    {
      v2 = -2147483636;
      *(_DWORD *)(a1 + 80) = -2147483636;
      RoOriginateError(2147483660LL, 0LL);
      *a2 = 0;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v2, 0LL);
  }
  return (unsigned int)v2;
}
