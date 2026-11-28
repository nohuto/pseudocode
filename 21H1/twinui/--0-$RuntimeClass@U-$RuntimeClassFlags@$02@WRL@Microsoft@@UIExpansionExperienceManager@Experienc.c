/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@WRL@Microsoft@@QAE@XZ @ 0x100F5104
 * Callers:
 *     ??0CExpansionExperienceManager@@QAE@XZ @ 0x100F50AC (--0CExpansionExperienceManager@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>(
        _DWORD *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[4] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>::`vftable'{for `IWeakReferenceSource'};
  this[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
