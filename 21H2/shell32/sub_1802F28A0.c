/*
 * XREFs of sub_1802F28A0 @ 0x1802F28A0
 * Callers:
 *     sub_1802F1660 @ 0x1802F1660 (sub_1802F1660.c)
 *     sub_1802F20B0 @ 0x1802F20B0 (sub_1802F20B0.c)
 * Callees:
 *     sub_180007FB4 @ 0x180007FB4 (sub_180007FB4.c)
 *     sub_18047D020 @ 0x18047D020 (sub_18047D020.c)
 */

__int64 __fastcall sub_1802F28A0(__int64 a1, __int64 a2, IID *a3)
{
  __int64 result; // rax
  unsigned int v7; // eax
  IID v8; // xmm0

  *a3 = stru_180625EE0;
  result = sub_180007FB4(a1);
  if ( (int)result >= 0 )
  {
    v7 = sub_18047D020(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 8), a2);
    if ( v7 == -1 )
    {
      return 2147500037LL;
    }
    else
    {
      v8 = *(IID *)(104LL * v7 + *(_QWORD *)(a1 + 16) + 16);
      result = 0LL;
      *a3 = v8;
    }
  }
  return result;
}
