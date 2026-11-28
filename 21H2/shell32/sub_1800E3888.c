/*
 * XREFs of sub_1800E3888 @ 0x1800E3888
 * Callers:
 *     sub_180074FB0 @ 0x180074FB0 (sub_180074FB0.c)
 *     sub_1800E1D8C @ 0x1800E1D8C (sub_1800E1D8C.c)
 *     sub_1800E228C @ 0x1800E228C (sub_1800E228C.c)
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 *     sub_1800E27E8 @ 0x1800E27E8 (sub_1800E27E8.c)
 *     sub_1800E2958 @ 0x1800E2958 (sub_1800E2958.c)
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 *     sub_1800E3E14 @ 0x1800E3E14 (sub_1800E3E14.c)
 *     sub_1800E3FE8 @ 0x1800E3FE8 (sub_1800E3FE8.c)
 *     sub_180101570 @ 0x180101570 (sub_180101570.c)
 *     sub_1803CFD20 @ 0x1803CFD20 (sub_1803CFD20.c)
 *     sub_1803D0220 @ 0x1803D0220 (sub_1803D0220.c)
 * Callees:
 *     sub_18006AE6C @ 0x18006AE6C (sub_18006AE6C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1800E3888(__int64 a1)
{
  HWND v2; // rcx
  HWND v3; // r10
  LONG bottom; // r9d
  LONG left; // r8d
  int v6; // ecx
  int cy; // [rsp+28h] [rbp-40h]
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(HWND *)(a1 + 1280);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      ShowWindow(*(HWND *)(a1 + 1280), 0);
      sub_18006AE6C();
    }
    GetWindowRect(*(HWND *)(a1 + 1128), &Rect);
    v3 = *(HWND *)(a1 + 1280);
    bottom = Rect.bottom;
    left = Rect.left;
    if ( (*(_BYTE *)(a1 + 1252) & 4) != 0 )
    {
      SetWindowPos(v3, 0LL, Rect.left, Rect.bottom, *(_DWORD *)(a1 + 1312), *(_DWORD *)(a1 + 1316), 0x10u);
    }
    else
    {
      v6 = Rect.right - Rect.left;
      cy = *(_DWORD *)(a1 + 1364);
      *(_DWORD *)(a1 + 1312) = Rect.right - Rect.left;
      SetWindowPos(v3, 0LL, left, bottom, v6, cy, 0x10u);
    }
  }
}
