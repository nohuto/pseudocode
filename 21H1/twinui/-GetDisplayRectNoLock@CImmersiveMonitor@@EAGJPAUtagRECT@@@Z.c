/*
 * XREFs of ?GetDisplayRectNoLock@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100AB170
 * Callers:
 *     ?GetDisplayRect@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100AB140 (-GetDisplayRect@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z.c)
 *     ?GetDisplayRect@CNonLockingImmersiveMonitor@@UAGJPAUtagRECT@@@Z @ 0x101032F0 (-GetDisplayRect@CNonLockingImmersiveMonitor@@UAGJPAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::GetDisplayRectNoLock(CImmersiveMonitor *this, LPRECT lprc)
{
  int v2; // ecx
  int v3; // esi
  LONG *v4; // esi

  SetRectEmpty(lprc);
  v2 = -2147023435;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
  {
    v4 = (LONG *)(v3 + 32);
    v2 = 0;
    lprc->left = *v4++;
    lprc->top = *v4++;
    lprc->right = *v4;
    lprc->bottom = v4[1];
  }
  return v2;
}
