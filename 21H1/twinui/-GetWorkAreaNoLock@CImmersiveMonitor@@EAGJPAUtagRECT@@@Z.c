/*
 * XREFs of ?GetWorkAreaNoLock@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x10123EC0
 * Callers:
 *     ?GetWorkArea@CNonLockingImmersiveMonitor@@UAGJPAUtagRECT@@@Z @ 0x10123E90 (-GetWorkArea@CNonLockingImmersiveMonitor@@UAGJPAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::GetWorkAreaNoLock(CImmersiveMonitor *this, LPRECT lprc)
{
  int v2; // ecx
  int v3; // esi
  LONG *v4; // esi

  SetRectEmpty(lprc);
  v2 = -2147023435;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
  {
    v4 = (LONG *)(v3 + 48);
    v2 = 0;
    lprc->left = *v4++;
    lprc->top = *v4++;
    lprc->right = *v4;
    lprc->bottom = v4[1];
  }
  return v2;
}
