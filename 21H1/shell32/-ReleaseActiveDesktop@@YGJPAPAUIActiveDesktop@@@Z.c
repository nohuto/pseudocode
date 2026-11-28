/*
 * XREFs of ?ReleaseActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z @ 0x69C93629
 * Callers:
 *     ??1CBackPropSheetPage@@UAE@XZ @ 0x69C92CAF (--1CBackPropSheetPage@@UAE@XZ.c)
 *     ?_DestroyIconDialog@CBackPropSheetPage@@AAEJXZ @ 0x69C93DE7 (-_DestroyIconDialog@CBackPropSheetPage@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall ReleaseActiveDesktop(int *this)
{
  int v2; // ecx

  v2 = *this;
  if ( v2 && !(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2) )
    *this = 0;
  return 0;
}
