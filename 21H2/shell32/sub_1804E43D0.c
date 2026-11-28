/*
 * XREFs of sub_1804E43D0 @ 0x1804E43D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003788C @ 0x18003788C (sub_18003788C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180502AB0 @ 0x180502AB0 (sub_180502AB0.c)
 *     sub_1805055E0 @ 0x1805055E0 (sub_1805055E0.c)
 */

__int64 sub_1804E43D0()
{
  HWND *v0; // rax
  HWND *v1; // rbx
  int v2; // esi
  MSG Msg; // [rsp+28h] [rbp-40h] BYREF

  v0 = (HWND *)sub_180114470(0x480uLL);
  v1 = v0;
  if ( v0 )
  {
    v0[1] = 0LL;
    *((_DWORD *)v0 + 4) = 1;
    *v0 = (HWND)&off_1805CF618;
    sub_18003788C((__int64)(v0 + 3));
  }
  else
  {
    v1 = 0LL;
  }
  if ( v1 )
  {
    v2 = sub_1805055E0((LPARAM)v1);
    if ( v2 >= 0 )
    {
      while ( GetMessageW(&Msg, 0LL, 0, 0) && Msg.message != 22 )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      DestroyWindow(v1[1]);
      sub_180502AB0(v1);
    }
    else
    {
      sub_180502AB0(v1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v2;
}
