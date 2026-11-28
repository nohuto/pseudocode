/*
 * XREFs of ?AssociateActivationContext@CHostedApplicationActivationManager@@UAGJI@Z @ 0x101B4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall CHostedApplicationActivationManager::AssociateActivationContext(
        CHostedApplicationActivationManager *this,
        unsigned int a2)
{
  void (__stdcall *v3)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  char *v4; // [esp+Ch] [ebp-4h] BYREF

  AcquireSRWLockShared((PSRWLOCK)this + 9);
  *((_DWORD *)this + 10) = a2;
  if ( this != (CHostedApplicationActivationManager *)-36 )
  {
    v4 = (char *)this + 36;
    v3 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  return 0;
}
