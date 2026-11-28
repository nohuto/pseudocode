/*
 * XREFs of ?_CanBurn@CCDBurnFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69B5ED20
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetTaskInfo@@YGJHPAH000@Z @ 0x69A289D0 (-CDBurn_GetTaskInfo@@YGJHPAH000@Z.c)
 */

int __stdcall CCDBurnFolderViewCB::_CanBurn(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  int *v5; // [esp+0h] [ebp-Ch]
  int *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h] BYREF

  *a4 = 2;
  if ( CDBurn_GetTaskInfo(&v7, (int)a1[11].__vftable[10].QueryInterface, 0, 0, 0, v5, v6) >= 0 && v7 )
    *a4 = 0;
  return 0;
}
