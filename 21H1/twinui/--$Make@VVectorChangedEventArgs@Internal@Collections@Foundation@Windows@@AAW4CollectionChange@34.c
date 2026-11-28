/*
 * XREFs of ??$Make@VVectorChangedEventArgs@Internal@Collections@Foundation@Windows@@AAW4CollectionChange@345@AAI@Details@WRL@Microsoft@@YG?AV?$ComPtr@VVectorChangedEventArgs@Internal@Collections@Foundation@Windows@@@12@AAW4CollectionChange@Collections@Foundation@Windows@@AAI@Z @ 0x1021A4BE
 * Callers:
 *     ?RaiseEvent@?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SGJAAU?$ReentrancyGuard@$00@detail@XWinRT@@AAV?$GitEventSource@U?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PAU?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1021D0E7 (-RaiseEvent@-$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1021AC16 (--0-$RuntimeClass@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@WRL@Microsoft@@QAE@X.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1021D270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenc.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::VectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange &,unsigned int &>(
        _DWORD *a1,
        int *a2,
        int *a3)
{
  _DWORD *v3; // ebx
  _DWORD *v5; // esi
  int v6; // edi
  int v7; // ebx

  v3 = a1;
  *a1 = 0;
  v5 = operator new(0x18u);
  if ( v5 )
  {
    v6 = *a2;
    v7 = *a3;
    Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorChangedEventArgs>::RuntimeClass<Windows::Foundation::Collections::IVectorChangedEventArgs>(v5);
    v5[5] = v7;
    v3 = a1;
    *v5 = &Windows::Foundation::Collections::Internal::VectorChangedEventArgs::`vftable'{for `Windows::Foundation::Collections::IVectorChangedEventArgs'};
    v5[1] = &Windows::Foundation::Collections::Internal::VectorChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v5[4] = v6;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::Release(*a1);
    *a1 = v5;
  }
  return v3;
}
