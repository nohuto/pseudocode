/*
 * XREFs of ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x180505360
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x18009D610 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z @ 0x18014D0B4 (-_FixZOrder@CZOrderManager@@AEAAJ_N0@Z.c)
 *     ?InsertItem@?$CDSA_Base@PEAUHWND__@@@@QEAAJHPEBQEAUHWND__@@PEAH@Z @ 0x180505324 (-InsertItem@-$CDSA_Base@PEAUHWND__@@@@QEAAJHPEBQEAUHWND__@@PEAH@Z.c)
 *     ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z @ 0x1805054F4 (-_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CZOrderManager::InsertWindowInZOrder(CZOrderManager *this, HWND a2, HWND a3)
{
  HDSA *v3; // rdi
  int *v4; // rax
  HDSA v6; // rax
  int inserted; // ebx
  int v8; // eax
  HWND v10; // [rsp+40h] [rbp-28h] BYREF

  v3 = (HDSA *)((char *)this + 16);
  v10 = a2;
  v4 = (int *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    if ( a3 == (HWND)1 )
    {
      v8 = *v4;
    }
    else
    {
      if ( !a3 )
      {
        v8 = 0;
LABEL_11:
        inserted = CDSA_Base<HWND__ *>::InsertItem(v3, v8, &v10);
        goto LABEL_12;
      }
      v8 = CZOrderManager::_FindWindow(this, a3) + 1;
    }
    if ( v8 == -1 )
      return (unsigned int)-2147024809;
    goto LABEL_11;
  }
  v6 = g_pfn_DSA_Create(8, 4);
  *v3 = v6;
  if ( !v6 )
    return (unsigned int)-2147024882;
  inserted = CDSA_Base<HWND__ *>::InsertItem(v3, 0, &v10);
  if ( inserted < 0 )
  {
    CDSA_Base<HWND__ *>::Destroy(v3);
  }
  else
  {
    CZOrderManager::s_hHook = SetWinEventHook(0x8004u, 0x8004u, 0LL, CZOrderManager::s_EventHookCB, 0, 0, 0);
    CZOrderManager::s_pInstance = this;
  }
LABEL_12:
  if ( inserted >= 0 )
    CZOrderManager::_FixZOrder(this, 0, 0);
  return (unsigned int)inserted;
}
