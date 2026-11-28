/*
 * XREFs of ??_EPublicShellFeedbackBroker@@UAEPAXI@Z @ 0x10265C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

PublicShellFeedbackBroker *__thiscall PublicShellFeedbackBroker::`vector deleting destructor'(
        PublicShellFeedbackBroker *this,
        char a2)
{
  void (__thiscall ***v3)(_DWORD, int); // ebx

  v3 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 11);
  if ( v3 )
    (**v3)(v3, 1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 10);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
