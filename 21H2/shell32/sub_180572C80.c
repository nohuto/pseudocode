/*
 * XREFs of sub_180572C80 @ 0x180572C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004DA60 @ 0x18004DA60 (sub_18004DA60.c)
 */

LRESULT __fastcall sub_180572C80(__int64 a1)
{
  LRESULT result; // rax
  HWND v3; // rcx
  __int64 v4; // rdx

  result = sub_18004DA60(a1);
  v3 = *(HWND *)(a1 - 144);
  if ( v3 )
  {
    result = *(_QWORD *)(a1 + 40);
    v4 = *(_QWORD *)(result + 280);
    if ( v4 )
      return SendMessageW(v3, 0x1404u, 0LL, *(unsigned int *)(v4 + 88));
  }
  return result;
}
