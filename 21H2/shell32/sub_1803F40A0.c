/*
 * XREFs of sub_1803F40A0 @ 0x1803F40A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 *     sub_1803F838C @ 0x1803F838C (sub_1803F838C.c)
 */

__int64 __fastcall sub_1803F40A0(HWND a1, unsigned int a2, __int64 a3, LONG_PTR a4)
{
  int v4; // ebx
  LONG_PTR WindowLongPtrW; // rax

  v4 = 0;
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, a4);
    return (int)sub_1803F838C(a4, a1);
  }
  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  if ( WindowLongPtrW )
    return (int)sub_1803F6FC0(WindowLongPtrW, a1, a2, a3, a4);
  return v4;
}
