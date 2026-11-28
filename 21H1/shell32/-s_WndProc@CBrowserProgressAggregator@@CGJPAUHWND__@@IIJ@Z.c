/*
 * XREFs of ?s_WndProc@CBrowserProgressAggregator@@CGJPAUHWND__@@IIJ@Z @ 0x69901F60
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     ?Release@CBrowserProgressAggregator@@UAGKXZ @ 0x699020E0 (-Release@CBrowserProgressAggregator@@UAGKXZ.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AAEXPAV?$CDSA@U_GUID@@@@PAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x69902108 (-_UpdateInfoBars@CBrowserProgressAggregator@@AAEXPAV-$CDSA@U_GUID@@@@PAV-$CDPA@UIInfoBarMessage@.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AAEXPAV?$CDSA@U_GUID@@@@PAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x699021FC (-_UpdateTarget@CBrowserProgressAggregator@@AAEXPAV-$CDSA@U_GUID@@@@PAV-$CDPA@UIInfoBarMessage@@V.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CBrowserProgressAggregator::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // edi
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // esi
  struct _DSA *v6; // eax
  struct _DPA *v7; // eax
  _BYTE v9[12]; // [esp-4h] [ebp-30h]
  HDSA v10; // [esp+14h] [ebp-18h] BYREF
  HDPA hdpa[5]; // [esp+18h] [ebp-14h] BYREF

  WindowLongW = GetWindowLongW(hWnd, 0);
  v4 = 0;
  v10 = 0;
  hdpa[0] = 0;
  hdpa[4] = 0;
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongW(hWnd, 0, 0);
      goto LABEL_19;
    case 0x113u:
      if ( !WindowLongW )
        goto LABEL_19;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongW + 8));
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongW + 12));
      if ( (_DWORD)wParam != 1 )
      {
        if ( (_DWORD)wParam != 2 )
        {
LABEL_17:
          LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongW + 12));
          CBrowserProgressAggregator::_UpdateInfoBars(WindowLongW, &v10, hdpa);
          CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)WindowLongW);
          v4 = 0;
          goto LABEL_19;
        }
        *(_DWORD *)v9 = 2;
        KillTimer(hWnd, *(UINT_PTR *)v9);
        *(_DWORD *)(WindowLongW + 52) = 0;
        if ( *(_DWORD *)(WindowLongW + 64) )
          PostMessageW(*(HWND *)(WindowLongW + 64), *(_DWORD *)(WindowLongW + 68), 0x271000000000uLL, *(LPARAM *)&v9[4]);
      }
      CBrowserProgressAggregator::_UpdateTarget(WindowLongW, &v10, hdpa);
      goto LABEL_17;
    case 0x8000u:
      if ( !WindowLongW )
        goto LABEL_19;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongW + 8));
      v5 = (_RTL_CRITICAL_SECTION *)(WindowLongW + 12);
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongW + 12));
      CBrowserProgressAggregator::_UpdateTarget(WindowLongW, &v10, hdpa);
      goto LABEL_10;
  }
  if ( Msg != 32769 )
  {
    v4 = DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v9[4]);
    goto LABEL_19;
  }
  if ( WindowLongW )
  {
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongW + 8));
    v5 = (_RTL_CRITICAL_SECTION *)(WindowLongW + 12);
    EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongW + 12));
    v6 = *(struct _DSA **)(WindowLongW + 88);
    *(_DWORD *)(WindowLongW + 88) = 0;
    v10 = v6;
    v7 = *(struct _DPA **)(WindowLongW + 84);
    *(_DWORD *)(WindowLongW + 84) = 0;
    hdpa[0] = v7;
LABEL_10:
    LeaveCriticalSection(v5);
    CBrowserProgressAggregator::_UpdateInfoBars(WindowLongW, &v10, hdpa);
    CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)WindowLongW);
  }
LABEL_19:
  CDSA_Base<_GUID>::Destroy(&v10);
  if ( hdpa[0] )
    DPA_DestroyCallback(
      hdpa[0],
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
  return v4;
}
