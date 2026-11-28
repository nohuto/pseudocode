/*
 * XREFs of sub_1801FA440 @ 0x1801FA440
 * Callers:
 *     sub_1801EE73C @ 0x1801EE73C (sub_1801EE73C.c)
 *     sub_1801EFC10 @ 0x1801EFC10 (sub_1801EFC10.c)
 *     sub_1801F0C24 @ 0x1801F0C24 (sub_1801F0C24.c)
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 *     sub_1801F20C4 @ 0x1801F20C4 (sub_1801F20C4.c)
 *     sub_1801F3DF8 @ 0x1801F3DF8 (sub_1801F3DF8.c)
 *     sub_1801F8B90 @ 0x1801F8B90 (sub_1801F8B90.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1801FA440(__int64 a1, unsigned int a2)
{
  HWND DlgItem; // rax

  *(_DWORD *)(a1 + 772) = a2;
  DlgItem = GetDlgItem(*(HWND *)(a1 + 696), 14683);
  return SendMessageW(DlgItem, 0x402u, a2, 0LL);
}
