/*
 * XREFs of ??0SimpleWindowChainLink@@QAE@XZ @ 0x102CA753
 * Callers:
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@$$QAPAUHWND__@@@Z @ 0x102C929D (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PAUHWND__@@@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x102CA36F (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIObjectWithWindow@ViewManagerInterop@.c)
 */

SimpleWindowChainLink *__thiscall SimpleWindowChainLink::SimpleWindowChainLink(SimpleWindowChainLink *this, int a2)
{
  int v3; // eax
  SimpleWindowChainLink *result; // eax

  *((_DWORD *)this + 4) = SimpleWindowChainLink::`vbtable';
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = &ObjectWithClassName::`vftable';
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>(
    this,
    (int)this);
  v3 = *((_DWORD *)this + 4);
  *(_DWORD *)this = &SimpleWindowChainLink::`vftable';
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Chaining::IChainLink>'};
  *((_DWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>>,Microsoft::WRL::FtmBase>'};
  *(_DWORD *)((char *)this + *(_DWORD *)(v3 + 8) + 16) = &SimpleWindowChainLink::`vftable'{for `ObjectWithClassName'};
  result = this;
  *((_DWORD *)this + 20) = 0;
  return result;
}
