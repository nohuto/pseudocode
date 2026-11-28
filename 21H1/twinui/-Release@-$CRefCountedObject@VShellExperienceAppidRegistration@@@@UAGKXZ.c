/*
 * XREFs of ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ @ 0x100AB380
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PAU?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x100A5140 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExp.c)
 *     ?Initialize@ShellExperienceListener@@QAEJPAUHSTRING__@@PAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PAU?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x100A551B (-Initialize@ShellExperienceListener@@QAEJPAUHSTRING__@@PAV-$CRefCountedObject@VShellExperienceAp.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x100A5807 (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QAEAAV012@.c)
 *     ??4ShellExperienceListener@@QAEAAU0@$$QAU0@@Z @ 0x100A811D (--4ShellExperienceListener@@QAEAAU0@$$QAU0@@Z.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QAE@XZ @ 0x1019D7E5 (--1-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1ShellExperienceListener@@QAE@XZ @ 0x1019DCE9 (--1ShellExperienceListener@@QAE@XZ.c)
 * Callees:
 *     ??1ShellExperienceAppidRegistration@@QAE@XZ @ 0x1019DC80 (--1ShellExperienceAppidRegistration@@QAE@XZ.c)
 */

signed __int32 __stdcall CRefCountedObject<ShellExperienceAppidRegistration>::Release(volatile signed __int32 *a1)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
  {
    ShellExperienceAppidRegistration::~ShellExperienceAppidRegistration((ShellExperienceAppidRegistration *)(a1 + 2));
    operator delete((void *)a1);
  }
  return v1;
}
