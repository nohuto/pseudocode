/*
 * XREFs of sub_180035FD8 @ 0x180035FD8
 * Callers:
 *     sub_180035E98 @ 0x180035E98 (sub_180035E98.c)
 * Callees:
 *     <none>
 */

HCURSOR __fastcall sub_180035FD8(__int64 a1)
{
  HCURSOR ClassLongPtrW; // rax

  ShowWindow(*(HWND *)(a1 + 136), 5);
  ClassLongPtrW = (HCURSOR)GetClassLongPtrW(*(HWND *)(a1 + 136), -12);
  return SetCursor(ClassLongPtrW);
}
