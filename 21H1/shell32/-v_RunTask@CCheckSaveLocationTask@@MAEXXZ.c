/*
 * XREFs of ?v_RunTask@CCheckSaveLocationTask@@MAEXXZ @ 0x69CA7C80
 * Callers:
 *     <none>
 * Callees:
 *     ?SignalDone@CEventResult@@QAEXJ@Z @ 0x6996CDF1 (-SignalDone@CEventResult@@QAEXJ@Z.c)
 *     ?_CheckLocation@CCheckSaveLocationTask@@IAEJXZ @ 0x69CA7691 (-_CheckLocation@CCheckSaveLocationTask@@IAEJXZ.c)
 */

void __thiscall CCheckSaveLocationTask::v_RunTask(CCheckSaveLocationTask *this)
{
  CEventResult *v1; // esi
  HRESULT v2; // eax

  v1 = (CEventResult *)*((_DWORD *)this + 4);
  v2 = CCheckSaveLocationTask::_CheckLocation((LPCITEMIDLIST *)this);
  CEventResult::SignalDone(v1, v2);
}
