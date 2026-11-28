/*
 * XREFs of sub_1803BE09C @ 0x1803BE09C
 * Callers:
 *     sub_1803BDF60 @ 0x1803BDF60 (sub_1803BDF60.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x1800B1670 (Shell_NotifyIconW.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803BE1D4 @ 0x1803BE1D4 (sub_1803BE1D4.c)
 *     sub_1803BE2A8 @ 0x1803BE2A8 (sub_1803BE2A8.c)
 */

__int64 __fastcall sub_1803BE09C(__int64 a1)
{
  unsigned int v1; // ebx
  HWND v3; // rax
  struct _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-D0h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v3 = (HWND)SHCORE_188(sub_1803BE6E0, 0LL, 0LL, 0LL, 0LL, a1);
    *(_QWORD *)(a1 + 24) = v3;
    if ( v3 )
    {
      Data.cbSize = 976;
      Data.hWnd = v3;
      Data.uID = 0;
      Data.uFlags = 1;
      Data.uCallbackMessage = 1124;
      memset(&Data.hIcon, 0, 0x3B0uLL);
      if ( Shell_NotifyIconW(0, &Data) )
      {
        Data.hWnd = *(HWND *)(a1 + 24);
        Data.cbSize = 976;
        Data.uID = 0;
        Data.uFlags = 1;
        Data.uCallbackMessage = 1124;
        memset(&Data.hIcon, 0, 0x3B0uLL);
        Data.uTimeout = 4;
        if ( Shell_NotifyIconW(4u, &Data) )
        {
          sub_1803BE1D4(a1);
          sub_1803BE2A8(a1);
          return v1;
        }
      }
      DestroyWindow(*(HWND *)(a1 + 24));
      *(_QWORD *)(a1 + 24) = 0LL;
    }
    return (unsigned int)-2147467259;
  }
  return v1;
}
