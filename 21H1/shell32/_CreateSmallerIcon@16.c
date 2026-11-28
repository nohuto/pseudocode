/*
 * XREFs of _CreateSmallerIcon@16 @ 0x6997B300
 * Callers:
 *     _SHPrivateExtractIcons@36 @ 0x69956F4F (_SHPrivateExtractIcons@36.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall CreateSmallerIcon(void *a1, unsigned int a2, int a3, int a4)
{
  int (__thiscall *v4)(_DWORD, void *, unsigned int, int, int); // esi

  v4 = (int (__thiscall *)(_DWORD, void *, unsigned int, int, int))dword_69D42DC0;
  if ( dword_69D42DC0 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D42DC0, (const CHAR *)0x189);
    v4 = (int (__thiscall *)(_DWORD, void *, unsigned int, int, int))dword_69D42DC0;
  }
  if ( v4 )
    return v4(v4, a1, a2, a3, a4);
  else
    return -2147467259;
}
