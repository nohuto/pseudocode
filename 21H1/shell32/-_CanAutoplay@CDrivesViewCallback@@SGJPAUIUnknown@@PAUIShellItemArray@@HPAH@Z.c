/*
 * XREFs of ?_CanAutoplay@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C232C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z @ 0x69C23461 (-_CheckMountPointTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z.c)
 */

int __stdcall CDrivesViewCallback::_CanAutoplay(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  return CDrivesViewCallback::_CheckMountPointTasks(a2, 1, a4);
}
