/*
 * XREFs of sub_180032938 @ 0x180032938
 * Callers:
 *     sub_1800319A4 @ 0x1800319A4 (sub_1800319A4.c)
 * Callees:
 *     sub_180084E8C @ 0x180084E8C (sub_180084E8C.c)
 *     sub_18009A584 @ 0x18009A584 (sub_18009A584.c)
 */

__int64 __fastcall sub_180032938(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax

  v2 = sub_180084E8C(a1, *(_QWORD *)(a1 + 144));
  SetShellWindowEx(*(_QWORD *)(a1 + 136), v2);
  PostMessageW(*(HWND *)(a1 + 224), 0x559u, 0LL, 0LL);
  v3 = sub_18009A584(1LL);
  SetShellChangeNotifyWindow(v3);
  return 0LL;
}
