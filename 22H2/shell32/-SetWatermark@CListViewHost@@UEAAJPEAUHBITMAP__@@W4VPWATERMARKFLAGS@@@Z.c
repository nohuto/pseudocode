/*
 * XREFs of ?SetWatermark@CListViewHost@@UEAAJPEAUHBITMAP__@@W4VPWATERMARKFLAGS@@@Z @ 0x18044F9B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::SetWatermark(CListViewHost *this, HBITMAP a2, enum VPWATERMARKFLAGS a3)
{
  int v3; // eax
  HWND v4; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  HBITMAP v7; // [rsp+28h] [rbp-30h]
  __int128 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  HIDWORD(lParam) = 0;
  v9 = 0LL;
  v3 = 0x10000000;
  v4 = (HWND)*((_QWORD *)this + 105);
  v7 = a2;
  if ( (a3 & 1) != 0 )
    v3 = 805306368;
  LODWORD(lParam) = v3;
  v8 = 0LL;
  SendMessageW(v4, 0x108Au, 0LL, (LPARAM)&lParam);
  return 0LL;
}
