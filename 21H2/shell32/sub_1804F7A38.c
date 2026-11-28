/*
 * XREFs of sub_1804F7A38 @ 0x1804F7A38
 * Callers:
 *     sub_1804F6DF0 @ 0x1804F6DF0 (sub_1804F6DF0.c)
 *     sub_1804F6E60 @ 0x1804F6E60 (sub_1804F6E60.c)
 *     sub_1804F6EE0 @ 0x1804F6EE0 (sub_1804F6EE0.c)
 *     sub_1804F6F90 @ 0x1804F6F90 (sub_1804F6F90.c)
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F7A38(__int64 a1)
{
  if ( (**(_DWORD **)(a1 + 1048) & 0x8000) == 0 )
  {
    KillTimer(*(HWND *)(a1 + 8), 3uLL);
    SetTimer(*(HWND *)(a1 + 8), 3uLL, 0xFAu, 0LL);
  }
  return 0LL;
}
