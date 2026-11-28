/*
 * XREFs of ?v_RunTask@CCheckLocationIndexedTask@@MAEXXZ @ 0x69CA7C60
 * Callers:
 *     <none>
 * Callees:
 *     ?SignalDone@CEventResult@@QAEXJ@Z @ 0x6996CDF1 (-SignalDone@CEventResult@@QAEXJ@Z.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IAEJXZ @ 0x69CA758C (-_CheckLocation@CCheckLocationIndexedTask@@IAEJXZ.c)
 */

void __thiscall CCheckLocationIndexedTask::v_RunTask(CCheckLocationIndexedTask *this)
{
  CEventResult *v1; // esi
  HRESULT v2; // eax

  v1 = (CEventResult *)*((_DWORD *)this + 4);
  v2 = CCheckLocationIndexedTask::_CheckLocation(this, (int)v1);
  CEventResult::SignalDone(v1, v2);
}
