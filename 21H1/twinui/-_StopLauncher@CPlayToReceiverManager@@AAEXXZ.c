/*
 * XREFs of ?_StopLauncher@CPlayToReceiverManager@@AAEXXZ @ 0x1033E97D
 * Callers:
 *     ??1CPlayToReceiverManager@@MAE@XZ @ 0x1033DD1A (--1CPlayToReceiverManager@@MAE@XZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MAGJXZ @ 0x1033E280 (-NotifyRegKeyChange@CPlayToReceiverManager@@MAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CPlayToReceiverManager::_StopLauncher(CPlayToReceiverManager *this)
{
  int *v1; // edi
  int v2; // edx

  v1 = (int *)((char *)this + 16);
  v2 = *((_DWORD *)this + 4);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
  }
}
