/*
 * XREFs of ?SetWatermark@CListViewHost@@UAGJPAUHBITMAP__@@W4VPWATERMARKFLAGS@@@Z @ 0x69C037F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CListViewHost::SetWatermark(HWND *this, HBITMAP a2, enum VPWATERMARKFLAGS a3)
{
  WPARAM v4; // [esp-8h] [ebp-24h]
  LPARAM v5; // [esp+0h] [ebp-1Ch] BYREF
  int v6; // [esp+8h] [ebp-14h]
  int v7; // [esp+Ch] [ebp-10h]
  int v8; // [esp+10h] [ebp-Ch]
  int v9; // [esp+14h] [ebp-8h]

  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  HIDWORD(v5) = a2;
  LODWORD(v5) = 0x10000000;
  if ( (a3 & 1) != 0 )
    LODWORD(v5) = 805306368;
  HIDWORD(v4) = &v5;
  LODWORD(v4) = 0;
  SendMessageW(this[117], 0x108Au, v4, v5);
  return 0;
}
