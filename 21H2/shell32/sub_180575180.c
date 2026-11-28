/*
 * XREFs of sub_180575180 @ 0x180575180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_18053D79C @ 0x18053D79C (sub_18053D79C.c)
 *     sub_18056D080 @ 0x18056D080 (sub_18056D080.c)
 */

int __fastcall sub_180575180(__int64 a1)
{
  int result; // eax
  HWND v3; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    sub_18053D79C(a1 + 272);
    sub_180074B58(*(_QWORD *)(a1 + 16), (__int64)sub_18004A050, 4409422LL);
  }
  result = sub_18056D080(a1);
  v3 = *(HWND *)(a1 + 312);
  if ( v3 )
  {
    result = DestroyWindow(v3);
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  return result;
}
