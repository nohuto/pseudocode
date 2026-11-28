/*
 * XREFs of ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003A540
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18003A70C (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x18003A750 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18003A784 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18003A8F4 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CBrowserProgressAggregator::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rdi
  LRESULT v9; // r15
  struct _DPA *v10; // rbx
  WPARAM v12; // rsi
  HWND v13; // rcx
  __int64 v14; // rax
  struct _DPA *v15; // rax
  struct _DPA *v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v17 = 0LL;
  v10 = 0LL;
  v16 = 0LL;
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      break;
    case 0x113u:
      if ( WindowLongPtrW )
      {
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        v12 = wParam - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
            goto LABEL_7;
          KillTimer(hWnd, 2uLL);
          *(_DWORD *)(WindowLongPtrW + 88) = 0;
          v13 = *(HWND *)(WindowLongPtrW + 104);
          if ( v13 )
            PostMessageW(v13, *(_DWORD *)(WindowLongPtrW + 112), 0LL, 10000LL);
        }
LABEL_6:
        CBrowserProgressAggregator::_UpdateTarget(WindowLongPtrW, &v17, &v16);
LABEL_7:
        LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        CBrowserProgressAggregator::_UpdateInfoBars(WindowLongPtrW, &v17, &v16);
        CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)WindowLongPtrW);
        v10 = v16;
      }
      break;
    case 0x8000u:
      if ( !WindowLongPtrW )
        break;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      goto LABEL_6;
    case 0x8001u:
      if ( WindowLongPtrW )
      {
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        v14 = *(_QWORD *)(WindowLongPtrW + 152);
        *(_QWORD *)(WindowLongPtrW + 152) = 0LL;
        v17 = v14;
        v15 = *(struct _DPA **)(WindowLongPtrW + 144);
        *(_QWORD *)(WindowLongPtrW + 144) = 0LL;
        v16 = v15;
        goto LABEL_7;
      }
      break;
    default:
      v9 = DefWindowProcW(hWnd, Msg, wParam, lParam);
      break;
  }
  CDSA_Base<_GUID>::Destroy(&v17);
  if ( v10 )
    g_pfn_DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  return v9;
}
