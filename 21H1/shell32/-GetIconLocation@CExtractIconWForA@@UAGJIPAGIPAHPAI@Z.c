/*
 * XREFs of ?GetIconLocation@CExtractIconWForA@@UAGJIPAGIPAHPAI@Z @ 0x69A733A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CExtractIconWForA::GetIconLocation(
        CExtractIconWForA *this,
        unsigned int a2,
        PWSTR pwszDst,
        unsigned int cwchBuf,
        int *a5,
        unsigned int *a6)
{
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int, char *, int, int *, unsigned int *); // ecx
  int v7; // esi

  v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, char *, int, int *, unsigned int *))(**((_DWORD **)this + 2)
                                                                                              + 12);
  v7 = v6(v6, *((_DWORD *)this + 2), a2, (char *)this + 12, 260, a5, a6);
  if ( v7 >= 0 )
    SHAnsiToUnicode((PCSTR)this + 12, pwszDst, cwchBuf);
  return v7;
}
