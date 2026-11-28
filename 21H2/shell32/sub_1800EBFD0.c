/*
 * XREFs of sub_1800EBFD0 @ 0x1800EBFD0
 * Callers:
 *     sub_1800EBE88 @ 0x1800EBE88 (sub_1800EBE88.c)
 *     sub_1800ED8CC @ 0x1800ED8CC (sub_1800ED8CC.c)
 *     sub_180381314 @ 0x180381314 (sub_180381314.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1800EC07C @ 0x1800EC07C (sub_1800EC07C.c)
 */

__int64 __fastcall sub_1800EBFD0(__int64 a1, IUnknown *a2, unsigned __int16 *a3, __int64 a4, IUnknown *punk)
{
  __int64 *v5; // rbx
  int v10; // ebx

  v5 = (__int64 *)(a1 + 256);
  CoTaskMemFree(*(LPVOID *)(a1 + 256));
  v10 = sub_18004BD04(a3, v5);
  if ( v10 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 248), a2);
    IUnknown_Set((IUnknown **)(a1 + 264), punk);
    sub_1800EC07C(a1, a4);
  }
  return (unsigned int)v10;
}
