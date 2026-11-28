/*
 * XREFs of ?_CanEraseDisc@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C23360
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z @ 0x69C233E2 (-_CheckBurnTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z.c)
 */

int __stdcall CDrivesViewCallback::_CanEraseDisc(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  return CDrivesViewCallback::_CheckBurnTasks(a2, 4, a4);
}
