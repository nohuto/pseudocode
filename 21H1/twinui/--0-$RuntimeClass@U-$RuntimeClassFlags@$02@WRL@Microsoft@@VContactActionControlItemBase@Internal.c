/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1021F97D
 * Callers:
 *     ??0AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FA3A (--0AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ??0CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FCE7 (--0CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ??0EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FD94 (--0EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ??0MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FDFF (--0MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ??0PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FE2F (--0PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ??0VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FE5F (--0VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ??0ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FE8F (--0ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FD17 (--0ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>(
        _DWORD *this)
{
  int v2; // ecx

  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::ContactActionControlItemBase((Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)this);
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)(this + 17));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[19] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  this[5] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem'};
  this[6] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>'};
  this[17] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
