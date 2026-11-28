/*
 * XREFs of ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YGJPAPAUISearchControlBroker@@@Z @ 0x10358BBA
 * Callers:
 *     ?CSearchSuggestionsProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10358FFB (-CSearchSuggestionsProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSessionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10242110 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSessionNoti.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIServiceProvider@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIServiceProvider@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x10358AD1 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIServiceProvider.c)
 *     ??0CSearchSuggestionsProvider@@QAE@XZ @ 0x10358DB3 (--0CSearchSuggestionsProvider@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QAEJXZ @ 0x1035940C (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CSearchSuggestionsProvider,ISearchControlBroker,>(
        _DWORD *this)
{
  CSearchSuggestionsProvider *v2; // eax
  int v3; // esi
  IUnknown *v4; // edi

  *this = 0;
  v2 = (CSearchSuggestionsProvider *)operator new(0x54u);
  if ( !v2 )
    return -2147024882;
  v4 = (IUnknown *)CSearchSuggestionsProvider::CSearchSuggestionsProvider(v2);
  v3 = CSearchSuggestionsProvider::RuntimeClassInitialize(v4);
  if ( v3 >= 0 )
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IServiceProvider,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>>(
           (int)v4,
           (int)&_GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95,
           this);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioSessionNotification,Microsoft::WRL::FtmBase>::Release((int)v4);
  return v3;
}
