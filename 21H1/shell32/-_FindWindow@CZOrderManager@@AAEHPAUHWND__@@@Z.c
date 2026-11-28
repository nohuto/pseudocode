/*
 * XREFs of ?_FindWindow@CZOrderManager@@AAEHPAUHWND__@@@Z @ 0x69C8FDB9
 * Callers:
 *     ?GetWindowAbove@CZOrderManager@@UAGJPAUHWND__@@PAPAU2@@Z @ 0x69C8FBF0 (-GetWindowAbove@CZOrderManager@@UAGJPAUHWND__@@PAPAU2@@Z.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UAGJPAUHWND__@@0@Z @ 0x69C8FC70 (-InsertWindowInZOrder@CZOrderManager@@UAGJPAUHWND__@@0@Z.c)
 *     ?RemoveWindowFromZOrder@CZOrderManager@@UAGJPAUHWND__@@@Z @ 0x69C8FD70 (-RemoveWindowFromZOrder@CZOrderManager@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CZOrderManager::_FindWindow(CZOrderManager *this, HWND a2)
{
  int *v2; // eax
  int v3; // edi
  int v4; // ebx
  int v5; // esi
  CZOrderManager *v7; // [esp+Ch] [ebp-Ch]
  HWND pitem; // [esp+10h] [ebp-8h] BYREF

  v2 = (int *)*((_DWORD *)this + 2);
  v3 = -1;
  v7 = this;
  if ( v2 )
    v4 = *v2;
  else
    v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= v4 )
      break;
    pitem = 0;
    if ( DSA_GetItem(*((HDSA *)this + 2), v5, &pitem) && pitem == a2 )
      v3 = v5;
    this = v7;
    ++v5;
  }
  while ( v3 == -1 );
  return v3;
}
