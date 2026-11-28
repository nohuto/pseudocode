/*
 * XREFs of ?CopyAndAddRefObject@@YGXPAXPBXK@Z @ 0x69CBC7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall CopyAndAddRefObject(int *a1, int *a2, unsigned int a3)
{
  int v3; // [esp-4h] [ebp-8h]

  v3 = *a2;
  *a1 = *a2;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
}
