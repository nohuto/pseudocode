/*
 * XREFs of ?GetImmersiveShellWorkArea@CLayoutManager@@UAGJPAUtagRECT@@@Z @ 0x10123D30
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CLayoutManager::GetImmersiveShellWorkArea(CLayoutManager *this, LPRECT lprcDst)
{
  return CopyRect(lprcDst, (const RECT *)((char *)this + 56)) ? 0 : -2147467259;
}
