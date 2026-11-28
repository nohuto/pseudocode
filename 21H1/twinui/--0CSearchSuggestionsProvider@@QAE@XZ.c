/*
 * XREFs of ??0CSearchSuggestionsProvider@@QAE@XZ @ 0x10358DB3
 * Callers:
 *     ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YGJPAPAUISearchControlBroker@@@Z @ 0x10358BBA (--$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIServiceProvider@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10358D12 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIServiceProvider@@UISearchControlBrok.c)
 */

CSearchSuggestionsProvider *__thiscall CSearchSuggestionsProvider::CSearchSuggestionsProvider(
        CSearchSuggestionsProvider *this)
{
  CSearchSuggestionsProvider *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IServiceProvider,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IServiceProvider,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>(this);
  *(_DWORD *)this = &CSearchSuggestionsProvider::`vftable';
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CSearchSuggestionsProvider::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CSearchSuggestionsProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 3) = &CSearchSuggestionsProvider::`vftable'{for `ISearchControlBroker'};
  *((_DWORD *)this + 4) = &CSearchSuggestionsProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>'};
  *((_DWORD *)this + 5) = &CSearchSuggestionsProvider::`vftable'{for `ISearchTypeAheadEventsSink'};
  *((_DWORD *)this + 6) = &CSearchSuggestionsProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
  return result;
}
