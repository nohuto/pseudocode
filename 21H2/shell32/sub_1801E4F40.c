/*
 * XREFs of sub_1801E4F40 @ 0x1801E4F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1801E4F40(__int64 a1, __int64 a2)
{
  HWND v2; // rcx
  LRESULT result; // rax

  v2 = *(HWND *)(a1 + 64);
  result = 2147549183LL;
  if ( v2 )
    return SendMessageW(v2, *(_DWORD *)(a2 + 8), *(_QWORD *)(a2 + 16), *(_QWORD *)(a2 + 24));
  return result;
}
