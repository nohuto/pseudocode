/*
 * XREFs of sub_1803BE1D4 @ 0x1803BE1D4
 * Callers:
 *     sub_1803BDE80 @ 0x1803BDE80 (sub_1803BDE80.c)
 *     sub_1803BE09C @ 0x1803BE09C (sub_1803BE09C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     Shell_NotifyIconW @ 0x1800B1670 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1803BE1D4(_QWORD *a1)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  HICON IconW; // rax
  __int64 v5; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  v1 = (HWND)a1[3];
  v2 = 0;
  if ( v1 )
  {
    Data.cbSize = 976;
    Data.hWnd = v1;
    Data.uID = 0;
    Data.uFlags = 6;
    memset(&Data.uCallbackMessage, 0, 0x3B8uLL);
    IconW = (HICON)a1[4];
    if ( !IconW )
      IconW = LoadIconW(0LL, (LPCWSTR)0x7F05);
    v5 = a1[14];
    Data.hIcon = IconW;
    if ( v5 )
    {
      sub_180092E30(Data.szTip, 128LL, v5);
      Data.uFlags |= 0x80u;
    }
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
