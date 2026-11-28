/*
 * XREFs of ?GetAt@CBandIDArray@@UAGJHPAW4ZBID@@@Z @ 0x100FB8F0
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     _DSA_GetItem@12 @ 0x10118250 (_DSA_GetItem@12.c)
 */

int __stdcall CBandIDArray::GetAt(HDSA *this, int i, enum ZBID *pitem)
{
  return DSA_GetItem(this[3], i, pitem) ? 0 : -2147467259;
}
