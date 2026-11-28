/*
 * XREFs of ?ObservedPenInput@CEdgeUiInput@@UAGJUtagPOINT@@HPAX@Z @ 0x10236270
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsInternalPenWithMatchingMonitor@@YG_NPAX@Z @ 0x1023609D (-IsInternalPenWithMatchingMonitor@@YG_NPAX@Z.c)
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z @ 0x102364E2 (-_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z.c)
 */

int __stdcall CEdgeUiInput::ObservedPenInput(CEdgeUiInput *this, struct tagPOINT a2, int a3, void *a4)
{
  int v4; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, LONG, LONG); // ecx

  v4 = 0;
  if ( *((_DWORD *)this + 5) )
  {
    if ( IsInternalPenWithMatchingMonitor(a4) )
    {
      if ( a3 )
      {
        v5 = *(int (__thiscall **)(_DWORD, _DWORD, LONG, LONG))(**((_DWORD **)this + 5) + 32);
        return v5(v5, *((_DWORD *)this + 5), a2.x, a2.y);
      }
    }
    else
    {
      CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)((char *)this - 36), 0, a2, 0LL);
    }
  }
  return v4;
}
