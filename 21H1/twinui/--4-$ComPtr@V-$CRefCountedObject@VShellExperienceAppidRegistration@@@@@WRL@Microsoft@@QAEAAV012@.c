/*
 * XREFs of ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x100A5807
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PAU?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x100A5140 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExp.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ @ 0x100AB380 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(
        int *this,
        char *a2)
{
  int v3; // ecx
  int v4; // eax
  void (__thiscall *v6)(_DWORD, int); // edi
  char v7; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  if ( &v7 != a2 )
  {
    v3 = *(_DWORD *)a2;
    *(_DWORD *)a2 = 0;
  }
  v4 = *this;
  *this = v3;
  if ( v4 )
  {
    v6 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8);
    if ( (char *)v6 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
      CRefCountedObject<ShellExperienceAppidRegistration>::Release(v4);
    else
      v6(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return this;
}
