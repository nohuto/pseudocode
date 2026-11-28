/*
 * XREFs of sub_1803546C0 @ 0x1803546C0
 * Callers:
 *     sub_180350C20 @ 0x180350C20 (sub_180350C20.c)
 *     sub_180351230 @ 0x180351230 (sub_180351230.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1803546C0(__int64 a1)
{
  LRESULT result; // rax
  HWND Parent; // rax

  result = SendMessageW(*(HWND *)(a1 + 80), 0x31u, 0LL, 0LL);
  if ( !result )
  {
    Parent = GetParent(*(HWND *)(a1 + 80));
    return SendMessageW(Parent, 0x31u, 0LL, 0LL);
  }
  return result;
}
