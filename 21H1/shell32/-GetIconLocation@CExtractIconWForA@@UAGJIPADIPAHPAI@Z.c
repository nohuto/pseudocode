/*
 * XREFs of ?GetIconLocation@CExtractIconWForA@@UAGJIPADIPAHPAI@Z @ 0x69A73370
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CExtractIconWForA::GetIconLocation(
        CExtractIconWForA *this,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int, char *, unsigned int, int *, unsigned int *); // ecx

  v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, char *, unsigned int, int *, unsigned int *))(**((_DWORD **)this + 3) + 12);
  return v6(v6, *((_DWORD *)this + 3), a2, a3, a4, a5, a6);
}
