/*
 * XREFs of sub_1803E7798 @ 0x1803E7798
 * Callers:
 *     sub_1803E59C0 @ 0x1803E59C0 (sub_1803E59C0.c)
 *     sub_1803E6BB0 @ 0x1803E6BB0 (sub_1803E6BB0.c)
 * Callees:
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 */

__int64 __fastcall sub_1803E7798(const ITEMIDLIST *a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax

  *a2 = 0LL;
  v3 = -2147467259;
  v4 = sub_18008A528(a1, -1091633138);
  if ( v4 )
  {
    *a2 = v4 + 10;
    return 0;
  }
  return v3;
}
