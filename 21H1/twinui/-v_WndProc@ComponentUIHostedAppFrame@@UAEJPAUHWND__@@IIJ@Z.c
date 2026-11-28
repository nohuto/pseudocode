/*
 * XREFs of ?v_WndProc@ComponentUIHostedAppFrame@@UAEJPAUHWND__@@IIJ@Z @ 0x10321BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1031FCFB (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AAEJXZ @ 0x103206D4 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AAEJXZ.c)
 *     ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AAE_NIJ@Z @ 0x1032116C (-OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AAE_NIJ@Z.c)
 */

int __thiscall ComponentUIHostedAppFrame::v_WndProc(ComponentUIHostedAppFrame *this, HWND a2, UINT Msg, WPARAM hDC)
{
  int v5; // esi
  COLORREF SysColor; // eax
  HBRUSH SolidBrush; // esi
  LPARAM v9; // [esp+0h] [ebp-34h]
  HWND hWnd; // [esp+10h] [ebp-24h] BYREF
  tagRECT Rect; // [esp+14h] [ebp-20h] BYREF
  int v12; // [esp+30h] [ebp-4h]

  v5 = 0;
  hWnd = a2;
  switch ( Msg )
  {
    case 1u:
      ChangeWindowMessageFilterEx(*((HWND *)this + 1), 0x400u, 1u, 0);
      return DefWindowProcW(hWnd, Msg, hDC, v9);
    case 6u:
      return v5;
    case 0x14u:
      SysColor = GetSysColor(5);
      SolidBrush = CreateSolidBrush(SysColor);
      if ( SolidBrush )
      {
        GetClientRect(hWnd, &Rect);
        FillRect((HDC)hDC, &Rect, SolidBrush);
        DeleteObject(SolidBrush);
      }
      return 1;
    case 0x400u:
      if ( !ComponentUIHostedAppFrame::OnTranslateAccleratorKey(
              (ComponentUIHostedAppFrame *)((char *)this - 56),
              hDC,
              SHIDWORD(hDC)) )
        return DefWindowProcW(hWnd, Msg, hDC, v9);
      return 1;
  }
  if ( Msg != 1027 )
    return DefWindowProcW(hWnd, Msg, hDC, v9);
  if ( *((_DWORD *)this + 7) )
    SetEvent(*((HANDLE *)this + 7));
  if ( !*((_BYTE *)this + 49) )
    ComponentUIHostedAppFrame::EnableAppCrashUI((ComponentUIHostedAppFrame *)((char *)this - 56));
  hWnd = 0;
  v12 = 0;
  if ( WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
         (ComponentUIHostedAppFrame *)((char *)this + 40),
         (int *)&hWnd) >= 0 )
    (*(void (__thiscall **)(_DWORD, HWND, _DWORD))(*(_DWORD *)hWnd + 20))(*(_DWORD *)(*(_DWORD *)hWnd + 20), hWnd, 0);
  v5 = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&hWnd);
  return v5;
}
