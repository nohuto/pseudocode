/*
 * XREFs of sub_180529170 @ 0x180529170
 * Callers:
 *     sub_180529170 @ 0x180529170 (sub_180529170.c)
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_180529170 @ 0x180529170 (sub_180529170.c)
 *     sub_180529250 @ 0x180529250 (sub_180529250.c)
 *     sub_18052963C @ 0x18052963C (sub_18052963C.c)
 */

void *__fastcall sub_180529170(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rbx
  const void *v12; // rdx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v11 = 3 * a3;
      result = (void *)sub_18052963C(a1, *(_QWORD *)a1 + 24 * a3, *(_QWORD *)a1 + 24 * a3 + 24);
      if ( (int)result > 0 )
      {
        memmove(*(void **)(a1 + 16), v12, 0x18uLL);
        memmove((void *)(*(_QWORD *)a1 + 8 * v11), (const void *)(*(_QWORD *)a1 + 8 * v11 + 24), 0x18uLL);
        return memmove((void *)(*(_QWORD *)a1 + 24LL + 8 * v11), *(const void **)(a1 + 16), 0x18uLL);
      }
    }
    else
    {
      v9 = a4 >> 1;
      sub_180529170(a1, a2, a3, a4 >> 1);
      sub_180529170(a1, a2, v9 + a3, a4 - v9);
      return (void *)sub_180529250(a1, v10, a3, a4);
    }
  }
  return result;
}
