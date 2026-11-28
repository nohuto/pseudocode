/*
 * XREFs of ?_HaveDeletedItems@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69AF5500
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _UpdateRecycleBinIcon@4 @ 0x698FA53A (_UpdateRecycleBinIcon@4.c)
 */

int __stdcall CBitBucketViewCB::_HaveDeletedItems(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  int v4; // eax
  int v5; // ecx
  int v6; // esi

  v4 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *))a1[12].QueryInterface + 7))(
         *((_DWORD *)a1[12].QueryInterface + 7),
         a1[12].__vftable);
  v5 = 0;
  if ( v4 )
  {
    v5 = 1;
    v6 = 0;
  }
  else
  {
    v6 = 2;
  }
  UpdateRecycleBinIcon((void *)v5);
  *a4 = v6;
  return 0;
}
