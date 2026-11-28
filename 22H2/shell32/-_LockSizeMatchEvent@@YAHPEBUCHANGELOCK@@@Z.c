/*
 * XREFs of ?_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z @ 0x1800BEFF8
 * Callers:
 *     ?IsValid@CHANGELOCK@@QEBAHXZ @ 0x1800BEFA8 (-IsValid@CHANGELOCK@@QEBAHXZ.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 */

_BOOL8 __fastcall _LockSizeMatchEvent(const struct _ITEMIDLIST_RELATIVE **a1)
{
  int v2; // ebx
  unsigned int *v3; // rdx

  v2 = (ILGetSizeAndDepth(a1[1], 0LL) + 7) & 0xFFFFFFF8;
  return v2 + (unsigned int)ILGetSizeAndDepth(a1[2], v3) + 48 == *((_DWORD *)a1[3] + 1);
}
