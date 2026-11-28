/*
 * XREFs of ?GetCount@CBandIDArray@@UAGJPAH@Z @ 0x100FB920
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CBandIDArray::GetCount(CBandIDArray *this, int *a2)
{
  int *v2; // eax
  int v3; // ecx

  v2 = (int *)*((_DWORD *)this + 3);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  *a2 = v3;
  return 0;
}
