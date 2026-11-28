/*
 * XREFs of sub_180570600 @ 0x180570600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18055D1C4 @ 0x18055D1C4 (sub_18055D1C4.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 *     sub_18056E750 @ 0x18056E750 (sub_18056E750.c)
 */

__int64 __fastcall sub_180570600(__int64 a1, signed int a2)
{
  WPARAM v2; // rbp
  __int64 v3; // rbx
  const ITEMIDLIST *v5; // rdi
  HWND v6; // rax
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  HWND v10; // rax

  v2 = a2;
  v3 = a1 - 376;
  v5 = sub_1805635FC(a1 - 376, a2, 0LL);
  v6 = sub_18056E750(v3);
  *(_QWORD *)(a1 - 16) = v6;
  SetWindowPos(v6, 0LL, 0, 0, 0, 0, 0x15u);
  v7 = SHInvokeCommand(*(_QWORD *)(a1 - 16), *(_QWORD *)(a1 - 160), v5, "delete");
  if ( v7 < 0 )
  {
    v8 = SendMessageW(*(HWND *)(a1 - 136), 0x419u, v2, 0LL);
    SendMessageW(*(HWND *)(a1 - 136), 0x448u, v8, 0LL);
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
  if ( v9 )
  {
    v10 = (HWND)sub_18055D1C4(v9);
    SetForegroundWindow(v10);
  }
  return (unsigned int)v7;
}
