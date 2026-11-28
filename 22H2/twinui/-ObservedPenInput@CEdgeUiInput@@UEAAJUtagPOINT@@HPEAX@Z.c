/*
 * XREFs of ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1801F4990
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180015264 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x1801F4828 (-IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedPenInput(CEdgeUiInput *this, struct tagPOINT a2, int a3, void *a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( *((_QWORD *)this + 4) )
  {
    if ( IsInternalPenWithMatchingMonitor(a4) )
    {
      if ( a3 )
        return (*(unsigned int (__fastcall **)(_QWORD, struct tagPOINT))(**((_QWORD **)this + 4) + 64LL))(
                 *((_QWORD *)this + 4),
                 a2);
    }
    else
    {
      CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)((char *)this - 72), 0, a2, 0LL);
    }
  }
  return v4;
}
