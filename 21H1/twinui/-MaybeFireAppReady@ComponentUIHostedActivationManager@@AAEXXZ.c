/*
 * XREFs of ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AAEXXZ @ 0x1031549B
 * Callers:
 *     ?OnActivationEnd@ComponentUIHostedActivationManager@@UAGJJK@Z @ 0x103155A0 (-OnActivationEnd@ComponentUIHostedActivationManager@@UAGJJK@Z.c)
 *     ?v_WndProc@ComponentUIHostedActivationManager@@EAEJPAUHWND__@@IIJ@Z @ 0x10315930 (-v_WndProc@ComponentUIHostedActivationManager@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall ComponentUIHostedActivationManager::MaybeFireAppReady(ComponentUIHostedActivationManager *this)
{
  int *v1; // edi
  int v2; // edx

  if ( *((_BYTE *)this + 117) && *((_BYTE *)this + 116) )
  {
    v1 = (int *)((char *)this + 216);
    v2 = *((_DWORD *)this + 54);
    if ( v2 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 28))(*(_DWORD *)(*(_DWORD *)v2 + 28), v2);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
    }
  }
}
