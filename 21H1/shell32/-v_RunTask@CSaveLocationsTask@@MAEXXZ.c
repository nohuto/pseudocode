/*
 * XREFs of ?v_RunTask@CSaveLocationsTask@@MAEXXZ @ 0x69CA7CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SignalDone@CEventResult@@QAEXJ@Z @ 0x6996CDF1 (-SignalDone@CEventResult@@QAEXJ@Z.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IAEJXZ @ 0x69CA7286 (-_ApplyChanges@CSaveLocationsTask@@IAEJXZ.c)
 */

void __thiscall CSaveLocationsTask::v_RunTask(CSaveLocationsTask *this)
{
  CSaveLocationsTask::_ApplyChanges((LPCITEMIDLIST *)this, (int)this);
  CEventResult::SignalDone(*((CEventResult **)this + 4), 0);
}
