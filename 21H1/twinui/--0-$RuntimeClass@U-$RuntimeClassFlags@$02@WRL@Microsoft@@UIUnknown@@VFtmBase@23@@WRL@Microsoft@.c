/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIUnknown@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x102C66F2
 * Callers:
 *     ??0CMessageDialogHelper@@QAE@XZ @ 0x102C6778 (--0CMessageDialogHelper@@QAE@XZ.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IUnknown,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IUnknown,Microsoft::WRL::FtmBase>(
        _DWORD *this)
{
  int v2; // ecx

  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 3));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[8] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IUnknown,Microsoft::WRL::FtmBase>::`vftable'{for `IInspectable'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IUnknown,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IUnknown,IWeakReferenceSource,Microsoft::WRL::FtmBase>'};
  this[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IUnknown,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  this[3] = &CMessageDialogHelper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
