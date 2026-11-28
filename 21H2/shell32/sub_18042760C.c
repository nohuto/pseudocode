/*
 * XREFs of sub_18042760C @ 0x18042760C
 * Callers:
 *     sub_180425580 @ 0x180425580 (sub_180425580.c)
 *     sub_180425640 @ 0x180425640 (sub_180425640.c)
 *     sub_180425A20 @ 0x180425A20 (sub_180425A20.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_2 @ 0x180426B90 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_2.c)
 *     sub_180427FA4 @ 0x180427FA4 (sub_180427FA4.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 */

__int64 __fastcall sub_18042760C(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 result; // rax
  _QWORD *v3; // rbx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  v1 = (_QWORD *)(a1 + 80);
  result = 0LL;
  if ( !*(_QWORD *)(a1 + 80) )
    return 2147549183LL;
  v3 = (_QWORD *)(a1 + 56);
  if ( !*(_QWORD *)(a1 + 56) )
  {
    sub_180055200(a1 + 56);
    v3[1] = -1LL;
    v3[2] = -1LL;
    v5 = 5;
    v4 = xmmword_1806205D0;
    return sub_180205848(v1, &v4, v3);
  }
  return result;
}
