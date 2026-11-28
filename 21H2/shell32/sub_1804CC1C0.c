/*
 * XREFs of sub_1804CC1C0 @ 0x1804CC1C0
 * Callers:
 *     sub_18049CF00 @ 0x18049CF00 (sub_18049CF00.c)
 * Callees:
 *     sub_1804CC224 @ 0x1804CC224 (sub_1804CC224.c)
 */

__int64 __fastcall sub_1804CC1C0(__int64 a1)
{
  SetWindowLongPtrW(*(HWND *)(a1 + 8), -21, 0LL);
  if ( *(_DWORD *)(a1 + 40) )
  {
    ShowWindow(*(HWND *)(a1 + 8), 0);
    PostQuitMessage(*(_DWORD *)(a1 + 32));
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  sub_1804CC224(a1);
  return 0LL;
}
