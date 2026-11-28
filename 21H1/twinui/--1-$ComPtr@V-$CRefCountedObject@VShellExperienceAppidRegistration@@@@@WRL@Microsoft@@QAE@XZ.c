/*
 * XREFs of ??1?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QAE@XZ @ 0x1019D7E5
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PAU?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x100A5140 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExp.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ @ 0x100AB380 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::~ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // edx
  signed __int32 (__stdcall *v2)(volatile signed __int32 *); // esi

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    v2 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(*v1 + 8);
    if ( v2 == CRefCountedObject<ShellExperienceAppidRegistration>::Release )
      CRefCountedObject<ShellExperienceAppidRegistration>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v2)(*(_DWORD *)(*v1 + 8), v1);
  }
}
