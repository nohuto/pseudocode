/*
 * XREFs of sub_1802A29A8 @ 0x1802A29A8
 * Callers:
 *     sub_1802A2D30 @ 0x1802A2D30 (sub_1802A2D30.c)
 *     sub_1802A37A0 @ 0x1802A37A0 (sub_1802A37A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180235734 @ 0x180235734 (sub_180235734.c)
 *     sub_1802A1C74 @ 0x1802A1C74 (sub_1802A1C74.c)
 */

__int64 __fastcall sub_1802A29A8(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam, int a5, UINT uTimeout)
{
  unsigned int v10; // ebx
  DWORD LastError; // eax
  ULONG_PTR dwResult; // [rsp+40h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( a5 == 1 )
    return SendNotifyMessageW(hWnd, Msg, wParam, lParam);
  v10 = 0;
  if ( !SendMessageTimeoutW(hWnd, Msg, wParam, lParam, 0x32u, uTimeout, &dwResult) )
  {
    LastError = GetLastError();
    if ( LastError == 1400 )
      return v10;
    if ( LastError == 1460 && !sub_180235734() )
    {
      sub_1802A1C74(
        (int)retaddr,
        125,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        "SCNNotify SendMessageWithoutHanging(0x%x, 0x%x, 0x%x, 0x%x): SendMessageTimeout timed out. Message possibly still in queue.",
        (_DWORD)hWnd,
        Msg,
        wParam,
        lParam);
      return 1;
    }
    return SendNotifyMessageW(hWnd, Msg, wParam, lParam);
  }
  return 1;
}
