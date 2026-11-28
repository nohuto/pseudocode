/*
 * XREFs of ?Extract@CExtractIconWForA@@UAGJPBDIPAPAUHICON__@@1I@Z @ 0x69A73210
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CExtractIconWForA::Extract(
        CExtractIconWForA *this,
        const char *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  int (__thiscall *v6)(_DWORD, _DWORD, const char *, unsigned int, HICON *, HICON *, unsigned int); // ecx

  v6 = *(int (__thiscall **)(_DWORD, _DWORD, const char *, unsigned int, HICON *, HICON *, unsigned int))(**((_DWORD **)this + 3) + 16);
  return v6(v6, *((_DWORD *)this + 3), a2, a3, a4, a5, a6);
}
