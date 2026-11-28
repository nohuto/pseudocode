/*
 * XREFs of _SHQueryUserNotificationState@4 @ 0x69A961D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHQueryUserNotificationState(QUERY_USER_NOTIFICATION_STATE *pquns)
{
  HRESULT v1; // esi
  HWND WindowW; // eax
  UINT v4; // [esp+0h] [ebp-10h]
  ULONG_PTR *v5; // [esp+4h] [ebp-Ch]
  UINT fuFlags; // [esp+8h] [ebp-8h] BYREF

  v1 = -2147024809;
  if ( pquns )
  {
    v1 = 0;
    *pquns = QUNS_BUSY;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0);
    if ( WindowW )
    {
      if ( (unsigned int)SendMessageTimeoutW(WindowW, 0x4EFu, 0LL, 0x1B5800000003LL, (UINT)&fuFlags, v4, v5) )
        *pquns = fuFlags;
    }
  }
  return v1;
}
