/*
 * XREFs of ?Init@CFilterWorkerItem@@UAGJHW4FISFLAGS@@PAUIFilterCondition@@@Z @ 0x69B428E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFilterWorkerItem::Init(_DWORD *a1, int a2, int a3, void *a4)
{
  a1[2] = a2;
  a1[5] = a4;
  a1[3] = a3;
  a1[4] = a3;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a4 + 4))(*(_DWORD *)(*(_DWORD *)a4 + 4), a4);
  return 0;
}
