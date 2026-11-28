/*
 * XREFs of sub_18033959C @ 0x18033959C
 * Callers:
 *     sub_1803264F8 @ 0x1803264F8 (sub_1803264F8.c)
 * Callees:
 *     sub_1803389AC @ 0x1803389AC (sub_1803389AC.c)
 */

LRESULT __fastcall sub_18033959C(__int64 a1)
{
  int v2; // r8d
  int v3; // edx
  LRESULT result; // rax

  if ( *(_BYTE *)(a1 + 2022) )
  {
    v2 = *(_DWORD *)(a1 + 200);
    v3 = *(_DWORD *)(a1 + 2052);
    *(_BYTE *)(a1 + 2022) = 0;
    sub_1803389AC(a1, v3, v2);
    return SendMessageW(*(HWND *)(a1 + 24), 0x410u, 0LL, 0LL);
  }
  return result;
}
