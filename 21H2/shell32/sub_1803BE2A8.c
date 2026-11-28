/*
 * XREFs of sub_1803BE2A8 @ 0x1803BE2A8
 * Callers:
 *     sub_1803BDDF0 @ 0x1803BDDF0 (sub_1803BDDF0.c)
 *     sub_1803BE09C @ 0x1803BE09C (sub_1803BE09C.c)
 *     sub_1803BE3D4 @ 0x1803BE3D4 (sub_1803BE3D4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     Shell_NotifyIconW @ 0x1800B1670 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1803BE2A8(__int64 a1)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  __int64 v4; // r8
  __int64 v5; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  v1 = *(HWND *)(a1 + 24);
  v2 = 0;
  if ( v1 )
  {
    Data.cbSize = 976;
    Data.hWnd = v1;
    Data.uID = 0;
    Data.uFlags = 144;
    memset(&Data.uCallbackMessage, 0, 0x3B8uLL);
    v4 = *(_QWORD *)(a1 + 96);
    if ( v4 )
      sub_180092E30(Data.szInfoTitle, 64LL, v4);
    v5 = *(_QWORD *)(a1 + 104);
    if ( v5 )
      sub_180092E30(Data.szInfo, 256LL, v5);
    Data.dwInfoFlags = *(_DWORD *)(a1 + 88);
    Data.uTimeout = *(_DWORD *)(a1 + 40);
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
