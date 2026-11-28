/*
 * XREFs of sub_1803BDC94 @ 0x1803BDC94
 * Callers:
 *     sub_1803BDDA0 @ 0x1803BDDA0 (sub_1803BDDA0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     Shell_NotifyIconW @ 0x1800B1670 (Shell_NotifyIconW.c)
 *     memset @ 0x18011552C (memset.c)
 */

int __fastcall sub_1803BDC94(__int64 a1)
{
  HWND v2; // rax
  int result; // eax
  HICON v4; // rcx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3D8h] BYREF

  *(_QWORD *)a1 = off_1805E2D98;
  *(_QWORD *)(a1 + 8) = off_1805E2DD8;
  v2 = *(HWND *)(a1 + 24);
  if ( v2 )
  {
    Data.cbSize = 976;
    Data.hWnd = v2;
    memset(&Data.uID, 0, 0x3C0uLL);
    Shell_NotifyIconW(2u, &Data);
    DestroyWindow(*(HWND *)(a1 + 24));
  }
  sub_180048740((volatile __int64 *)(a1 + 112), 0LL);
  sub_180048740((volatile __int64 *)(a1 + 96), 0LL);
  result = sub_180048740((volatile __int64 *)(a1 + 104), 0LL);
  v4 = *(HICON *)(a1 + 32);
  if ( v4 )
    return DestroyIcon(v4);
  return result;
}
