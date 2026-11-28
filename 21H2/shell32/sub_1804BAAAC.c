/*
 * XREFs of sub_1804BAAAC @ 0x1804BAAAC
 * Callers:
 *     sub_1804BA99C @ 0x1804BA99C (sub_1804BA99C.c)
 *     sub_1804BAAAC @ 0x1804BAAAC (sub_1804BAAAC.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1804BAAAC @ 0x1804BAAAC (sub_1804BAAAC.c)
 *     sub_1804BAB94 @ 0x1804BAB94 (sub_1804BAB94.c)
 *     sub_1804BB004 @ 0x1804BB004 (sub_1804BB004.c)
 */

void *__fastcall sub_1804BAAAC(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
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
      v11 = 544 * a3;
      result = (void *)sub_1804BB004(a1, 544 * a3 + *(_QWORD *)a1, 544 * a3 + *(_QWORD *)a1 + 544);
      if ( (int)result > 0 )
      {
        memmove(*(void **)(a1 + 16), v12, 0x220uLL);
        memmove((void *)(v11 + *(_QWORD *)a1), (const void *)(v11 + *(_QWORD *)a1 + 544), 0x220uLL);
        return memmove((void *)(v11 + *(_QWORD *)a1 + 544LL), *(const void **)(a1 + 16), 0x220uLL);
      }
    }
    else
    {
      v9 = a4 >> 1;
      sub_1804BAAAC(a1, a2, a3, a4 >> 1);
      sub_1804BAAAC(a1, a2, v9 + a3, a4 - v9);
      return (void *)sub_1804BAB94(a1, v10, a3, a4);
    }
  }
  return result;
}
