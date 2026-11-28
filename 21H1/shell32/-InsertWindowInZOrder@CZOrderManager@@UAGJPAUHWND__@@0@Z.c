/*
 * XREFs of ?InsertWindowInZOrder@CZOrderManager@@UAGJPAUHWND__@@0@Z @ 0x69C8FC70
 * Callers:
 *     <none>
 * Callees:
 *     ?_FixZOrder@CZOrderManager@@AAEJ_N@Z @ 0x699157F3 (-_FixZOrder@CZOrderManager@@AAEJ_N@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?Destroy@?$CDSA_Base@PAUHWND__@@@@QAEHXZ @ 0x69979509 (-Destroy@-$CDSA_Base@PAUHWND__@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InsertItem@?$CDSA_Base@PAUHWND__@@@@QAEJHPBQAUHWND__@@PAH@Z @ 0x69C8FC42 (-InsertItem@-$CDSA_Base@PAUHWND__@@@@QAEJHPBQAUHWND__@@PAH@Z.c)
 *     ?_FindWindow@CZOrderManager@@AAEHPAUHWND__@@@Z @ 0x69C8FDB9 (-_FindWindow@CZOrderManager@@AAEHPAUHWND__@@@Z.c)
 */

int __stdcall CZOrderManager::InsertWindowInZOrder(CZOrderManager *this, HWND a2, HWND a3)
{
  CZOrderManager *v3; // ecx
  HDSA *v4; // ebx
  int *v5; // edx
  HDSA v6; // eax
  int v7; // ecx
  int inserted; // edi
  HWINEVENTHOOK v9; // eax
  CZOrderManager *v10; // ecx
  int v11; // eax
  HWND pitem; // [esp+10h] [ebp-8h] BYREF

  v3 = this;
  v4 = (HDSA *)((char *)this + 8);
  v5 = (int *)*((_DWORD *)this + 2);
  pitem = a2;
  if ( v5 )
  {
    if ( a3 == (HWND)1 )
    {
      v11 = *v5;
    }
    else
    {
      if ( !a3 )
      {
        v11 = 0;
LABEL_11:
        inserted = CDSA_Base<HWND__ *>::InsertItem(v4, v11, &pitem, (int)v3);
        goto LABEL_12;
      }
      v11 = CZOrderManager::_FindWindow(this, a3) + 1;
    }
    if ( v11 == -1 )
      return -2147024809;
    goto LABEL_11;
  }
  v6 = DSA_Create(4, 4);
  *v4 = v6;
  if ( !v6 )
    return -2147024882;
  inserted = CDSA_Base<HWND__ *>::InsertItem(v4, 0, &pitem, v7);
  if ( inserted >= 0 )
  {
    v9 = SetWinEventHook(0x8004u, 0x8004u, 0, CZOrderManager::s_EventHookCB, 0, 0, 0);
    v10 = this;
    CZOrderManager::s_hHook = v9;
    CZOrderManager::s_pInstance = this;
    goto LABEL_13;
  }
  CDSA_Base<HWND__ *>::Destroy(v4);
LABEL_12:
  v10 = this;
LABEL_13:
  if ( inserted >= 0 )
    CZOrderManager::_FixZOrder(v10, (HWND)v4, 0);
  return inserted;
}
