/*
 * XREFs of ??0?$RuntimeClass@U?$IIterator@PAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x103F8DAB
 * Callers:
 *     ??0?$SimpleVectorIterator@PAUIStorageItem@Storage@Windows@@V?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@QAE@PAV?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@1234@Upermission@01234@@Z @ 0x103F90CD (--0-$SimpleVectorIterator@PAUIStorageItem@Storage@Windows@@V-$Vector@PAUIStorageItem@Storage@Win.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>(
        _DWORD *this)
{
  int v2; // ecx

  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)this);
  *this = &Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *>::`vftable';
  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 1));
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 2));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[7] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  this[2] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
