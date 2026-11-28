/*
 * XREFs of ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AAEXXZ @ 0x103F6B17
 * Callers:
 *     ??1CXHHostAppManagerBase@@MAE@XZ @ 0x103F504A (--1CXHHostAppManagerBase@@MAE@XZ.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z @ 0x103F6D31 (-_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CXHHostAppManagerBase::_EndExistingTaskCompletion(CXHHostAppManagerBase *this)
{
  int *v1; // edi
  int v2; // edx

  v1 = (int *)((char *)this + 64);
  v2 = *((_DWORD *)this + 16);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 20))(*(_DWORD *)(*(_DWORD *)v2 + 20), v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
  }
}
