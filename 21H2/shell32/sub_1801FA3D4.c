/*
 * XREFs of sub_1801FA3D4 @ 0x1801FA3D4
 * Callers:
 *     sub_1801F14F0 @ 0x1801F14F0 (sub_1801F14F0.c)
 *     sub_1801F2B40 @ 0x1801F2B40 (sub_1801F2B40.c)
 *     sub_1801F87D8 @ 0x1801F87D8 (sub_1801F87D8.c)
 *     sub_1801FA908 @ 0x1801FA908 (sub_1801FA908.c)
 *     sub_1801FBD0C @ 0x1801FBD0C (sub_1801FBD0C.c)
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall sub_1801FA3D4(__int64 a1, HWND a2, int a3)
{
  LPARAM v4; // rbx
  HWND Parent; // rax

  v4 = *(_QWORD *)(a1 + 8LL * a3 + 800);
  Parent = GetParent(a2);
  SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v4);
  return SetWindowLongPtrW(a2, 0, -1LL);
}
