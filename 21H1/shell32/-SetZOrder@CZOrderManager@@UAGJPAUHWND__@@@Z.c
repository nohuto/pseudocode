/*
 * XREFs of ?SetZOrder@CZOrderManager@@UAGJPAUHWND__@@@Z @ 0x69C8FDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FixZOrder@CZOrderManager@@AAEJ_N@Z @ 0x699157F3 (-_FixZOrder@CZOrderManager@@AAEJ_N@Z.c)
 */

int __userpurge CZOrderManager::SetZOrder@<eax>(HWND a1@<ebx>, CZOrderManager *this, HWND a3)
{
  *((_DWORD *)this + 3) = a3;
  return CZOrderManager::_FixZOrder(this, a1, 1);
}
