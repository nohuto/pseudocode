/*
 * XREFs of ?GetWindowAbove@CZOrderManager@@UAGJPAUHWND__@@PAPAU2@@Z @ 0x69C8FBF0
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     ?_FindWindow@CZOrderManager@@AAEHPAUHWND__@@@Z @ 0x69C8FDB9 (-_FindWindow@CZOrderManager@@AAEHPAUHWND__@@@Z.c)
 */

int __stdcall CZOrderManager::GetWindowAbove(HDSA *this, HWND a2, HWND *pitem)
{
  int v3; // esi
  int Window; // eax

  v3 = 0;
  *pitem = 0;
  Window = CZOrderManager::_FindWindow((CZOrderManager *)this, a2);
  if ( Window == -1 )
    return -2147024809;
  if ( Window )
  {
    if ( DSA_GetItem(this[2], Window - 1, pitem) == -1 )
      return -2147467259;
  }
  else
  {
    *pitem = (HWND)this[3];
  }
  return v3;
}
