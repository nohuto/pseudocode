/*
 * XREFs of _SHAlloc@4 @ 0x6996C1D0
 * Callers:
 *     ?SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F7A0F (-SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _DragQueryInfo@8 @ 0x69A1B8B0 (_DragQueryInfo@8.c)
 *     ?_CacheNameStrings@CTTFProps@@AAEJGG@Z @ 0x69BBC447 (-_CacheNameStrings@CTTFProps@@AAEJGG@Z.c)
 *     ?_GetNameString@CTTFProps@@AAEJGGGPAPAGH@Z @ 0x69BBC7E5 (-_GetNameString@CTTFProps@@AAEJGGGPAPAGH@Z.c)
 *     ?_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z @ 0x69BBCC29 (-_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

void *__stdcall SHAlloc(SIZE_T cb)
{
  int v1; // esi
  unsigned int v3; // [esp+0h] [ebp-4h] BYREF
  void **savedregs; // [esp+4h] [ebp+0h]

  CTCoAllocPolicy::Alloc((IMalloc *)1, v1, __PAIR64__(&v3, cb), v3, savedregs);
  return (void *)v3;
}
