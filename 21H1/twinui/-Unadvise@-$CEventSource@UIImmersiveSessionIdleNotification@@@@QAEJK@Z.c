/*
 * XREFs of ?Unadvise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QAEJK@Z @ 0x100A0957
 * Callers:
 *     ?Unregister@CImmersiveSessionIdleDetector@@UAGJK@Z @ 0x100A0940 (-Unregister@CImmersiveSessionIdleDetector@@UAGJK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CEventSource<IImmersiveSessionIdleNotification>::Unadvise(_DWORD *this, int a2)
{
  unsigned int v2; // edx
  int v3; // edi
  int *v4; // eax
  int v5; // esi

  if ( !a2 )
    return -2147024809;
  v2 = a2 - 1;
  if ( a2 - 1 >= this[1] )
    return -2147024809;
  v3 = 0;
  v4 = (int *)(*this + 4 * v2);
  v5 = *v4;
  if ( !*v4 )
    return -2147024809;
  if ( v2 < this[1] && v4 )
    *v4 = 0;
  --this[4];
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v3;
}
