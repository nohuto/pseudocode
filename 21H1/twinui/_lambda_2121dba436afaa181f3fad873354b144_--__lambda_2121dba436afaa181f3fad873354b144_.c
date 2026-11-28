/*
 * XREFs of _lambda_2121dba436afaa181f3fad873354b144_::__lambda_2121dba436afaa181f3fad873354b144_ @ 0x1014F7E6
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2121dba436afaa181f3fad873354b144___::_scalar_deleting_destructor_ @ 0x1014FAB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2121dba436afaa181f3fad873354b144___--_scala.c)
 *     ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092 (-SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_2121dba436afaa181f3fad873354b144_::__lambda_2121dba436afaa181f3fad873354b144_(int this)
{
  int v2; // ecx

  v2 = *(_DWORD *)(this + 12);
  if ( v2 )
  {
    *(_DWORD *)(this + 12) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(this + 8));
}
