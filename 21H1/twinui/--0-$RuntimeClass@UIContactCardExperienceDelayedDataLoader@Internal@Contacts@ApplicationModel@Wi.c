/*
 * XREFs of ??0?$RuntimeClass@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x1021779B
 * Callers:
 *     ??0DesktopContactCardExperienceDelayedDataLoader@@QAE@XZ @ 0x102177E8 (--0DesktopContactCardExperienceDelayedDataLoader@@QAE@XZ.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>(
        _DWORD *this)
{
  int v2; // ecx

  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)this);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 2));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[7] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  this[2] = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
