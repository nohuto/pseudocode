/*
 * XREFs of sub_18004F73C @ 0x18004F73C
 * Callers:
 *     sub_18004F6A0 @ 0x18004F6A0 (sub_18004F6A0.c)
 *     sub_18055D510 @ 0x18055D510 (sub_18055D510.c)
 *     sub_18055E8B0 @ 0x18055E8B0 (sub_18055E8B0.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_18004F73C(__int64 a1)
{
  LRESULT result; // rax
  __int64 v2; // rdx
  WPARAM v3; // rbx
  HWND Parent; // rax

  result = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(result + 272);
  if ( v2 )
  {
    v3 = ((*(_DWORD *)(v2 + 12) != 0) + 1LL) | 0x20000;
    Parent = GetParent(*(HWND *)(a1 + 16));
    return SendMessageW(Parent, 0x127u, v3, 0LL);
  }
  return result;
}
