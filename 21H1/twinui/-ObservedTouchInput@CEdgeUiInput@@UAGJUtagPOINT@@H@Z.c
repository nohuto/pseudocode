/*
 * XREFs of ?ObservedTouchInput@CEdgeUiInput@@UAGJUtagPOINT@@H@Z @ 0x102362D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeUiInput::ObservedTouchInput(CEdgeUiInput *this, struct tagPOINT a2, int a3)
{
  int v3; // edx
  int v4; // ecx

  v3 = 0;
  v4 = *((_DWORD *)this + 6);
  if ( v4 && !a3 )
    return (*(int (__thiscall **)(_DWORD, int, LONG, LONG))(*(_DWORD *)v4 + 32))(
             *(_DWORD *)(*(_DWORD *)v4 + 32),
             v4,
             a2.x,
             a2.y);
  return v3;
}
