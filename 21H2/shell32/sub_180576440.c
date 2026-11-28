/*
 * XREFs of sub_180576440 @ 0x180576440
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004F66C @ 0x18004F66C (sub_18004F66C.c)
 *     sub_1805760BC @ 0x1805760BC (sub_1805760BC.c)
 */

LRESULT __fastcall sub_180576440(__int64 a1, int a2)
{
  LRESULT result; // rax

  if ( a2 )
  {
    *(_DWORD *)(a1 + 120) &= ~0x40u;
    sub_1805760BC(a1);
    sub_18004F66C(*(_QWORD *)(a1 + 40), 0LL);
    return SendMessageW(*(HWND *)(a1 + 16), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  }
  return result;
}
