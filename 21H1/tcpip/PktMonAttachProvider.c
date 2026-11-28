/*
 * XREFs of PktMonAttachProvider @ 0x1C01B3BD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PktMonAttachProvider(HANDLE NmrBindingHandle, PVOID ClientBindingContext)
{
  unsigned int v4; // ebx

  if ( *(&ProviderBindingContext + 1) )
  {
    v4 = -1073741127;
  }
  else
  {
    if ( RunRef )
    {
      ExReInitializeRundownProtectionCacheAware(RunRef);
    }
    else
    {
      RunRef = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x72644D50u);
      if ( !RunRef )
        return (unsigned int)-1073741801;
    }
    v4 = NmrClientAttachProvider(
           NmrBindingHandle,
           ClientBindingContext,
           &PktMonClientDispatch,
           &ProviderBindingContext,
           (const void **)&ProviderBindingContext + 1);
    if ( !v4 )
    {
      ((void (*)(void))qword_1C0206D48)();
      return v4;
    }
  }
  if ( RunRef )
  {
    ExFreeCacheAwareRundownProtection(RunRef);
    RunRef = 0LL;
  }
  return v4;
}
