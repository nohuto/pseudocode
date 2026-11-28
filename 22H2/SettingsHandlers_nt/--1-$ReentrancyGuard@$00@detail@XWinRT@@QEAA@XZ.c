/*
 * XREFs of ??1?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@XZ @ 0x18004403C
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::SetAt_::_1_::dtor$0 @ 0x18022DA75 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18022DA75.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::Clear_::_1_::dtor$0 @ 0x18022DABD (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18022DABD.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::ReplaceAll_::_1_::dtor$0 @ 0x18022DB19 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18022DB19.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::InsertAtInternal_::_1_::dtor$0 @ 0x18022DD93 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18022DD93.c)
 *     _Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0___::RemoveAtInternal_::_1_::dtor$0 @ 0x18022DDA5 (_Windows--Foundation--Collections--Internal--Vector_IInspectable___SystemSettings--_ea_18022DDA5.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall XWinRT::detail::ReentrancyGuard<1>::~ReentrancyGuard<1>(__int64 a1)
{
  _DWORD *result; // rax

  result = *(_DWORD **)(a1 + 8);
  if ( result )
    *result = 0;
  return result;
}
