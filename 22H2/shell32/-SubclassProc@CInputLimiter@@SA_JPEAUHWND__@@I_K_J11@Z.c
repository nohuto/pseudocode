/*
 * XREFs of ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1802D88C0
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180031918 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800D5588 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1802D79E0 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x1802D7C54 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x1802D7DD8 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x1802D7F74 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 */

LRESULT __fastcall CInputLimiter::SubclassProc(
        HWND hWnd,
        HWND uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        HWND *dwRefData)
{
  WPARAM v7; // rdi
  UINT v8; // r14d
  unsigned __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = wParam;
  v7 = wParam;
  v8 = (unsigned int)uMsg;
  switch ( (_DWORD)uMsg )
  {
    case 8:
      CInputLimiter::HideToolTip(dwRefData);
      break;
    case 0x82:
      RemoveWindowSubclass(hWnd, CInputLimiter::SubclassProc, uIdSubclass);
      if ( dwRefData )
        CInputLimiter::`scalar deleting destructor'((CInputLimiter *)dwRefData);
      break;
    case 0x102:
      if ( !(unsigned int)CInputLimiter::OnChar((CInputLimiter *)dwRefData, uMsg, &v11, lParam) )
        return 0LL;
      v7 = v11;
      break;
    case 0x113:
      if ( wParam == 472 )
      {
        CInputLimiter::HideToolTip(dwRefData);
        return 0LL;
      }
      break;
    case 0x302:
      return CInputLimiter::OnPaste((CInputLimiter *)dwRefData, hWnd, wParam, lParam);
    default:
      return DefSubclassProc(hWnd, v8, v7, lParam);
  }
  return DefSubclassProc(hWnd, v8, v7, lParam);
}
