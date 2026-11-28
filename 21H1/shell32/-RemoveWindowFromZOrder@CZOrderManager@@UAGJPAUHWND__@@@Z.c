/*
 * XREFs of ?RemoveWindowFromZOrder@CZOrderManager@@UAGJPAUHWND__@@@Z @ 0x69C8FD70
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?_FindWindow@CZOrderManager@@AAEHPAUHWND__@@@Z @ 0x69C8FDB9 (-_FindWindow@CZOrderManager@@AAEHPAUHWND__@@@Z.c)
 */

int __stdcall CZOrderManager::RemoveWindowFromZOrder(HDSA *this, HWND a2)
{
  int Window; // eax

  Window = CZOrderManager::_FindWindow((CZOrderManager *)this, a2);
  if ( Window != -1 )
    DSA_DeleteItem(this[2], Window);
  return 0;
}
