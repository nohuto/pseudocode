/*
 * XREFs of ??$MakeAndInitialize@V?$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@Details@WRL@Microsoft@@YGJPAPAUIEventInvocationContext@details@wil@@@Z @ 0x102C9120
 * Callers:
 *     ?Initialize@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AAEJXZ @ 0x102CD7A7 (-Initialize@-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExpe.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventAr.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x102C860D (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocation.c)
 *     ??0?$EventInvocationContext@$00@details@wil@@QAE@XZ @ 0x102CA16B (--0-$EventInvocationContext@$00@details@wil@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@?$EventInvocationContext@$00@details@wil@@QAEJXZ @ 0x102CEF04 (-RuntimeClassInitialize@-$EventInvocationContext@$00@details@wil@@QAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<wil::details::EventInvocationContext<1>,wil::details::IEventInvocationContext,>(
        _DWORD *this)
{
  void *v2; // eax
  int v3; // esi
  void *v4; // edi

  *this = 0;
  v2 = operator new(0x38u);
  if ( !v2 )
    return -2147024882;
  v4 = (void *)wil::details::EventInvocationContext<1>::EventInvocationContext<1>(v2);
  v3 = wil::details::EventInvocationContext<1>::RuntimeClassInitialize(v4);
  if ( v3 >= 0 )
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>>(
           (int)v4,
           &_GUID_da6f771e_d39d_405e_aa6c_1a3cccb72a39,
           this);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::Release((int)v4);
  return v3;
}
