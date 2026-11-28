/*
 * XREFs of sub_18013BE08 @ 0x18013BE08
 * Callers:
 *     sub_180147038 @ 0x180147038 (sub_180147038.c)
 * Callees:
 *     sub_180146690 @ 0x180146690 (sub_180146690.c)
 *     sub_180147EF0 @ 0x180147EF0 (sub_180147EF0.c)
 */

__int64 *__fastcall sub_18013BE08(__int64 *a1, __int64 a2)
{
  char v2; // r8
  _BYTE *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  char *v7; // rax
  char v8; // cl

  v2 = *(_BYTE *)(a2 + 8);
  a1[2] = *(_QWORD *)a2;
  *((_BYTE *)a1 + 24) = v2;
  v4 = *(_BYTE **)(a2 + 16);
  if ( (unsigned __int8)sub_180147EF0() )
  {
    LOBYTE(v5) = 11;
    sub_180146690(a1, v5, 2147944029LL);
    v6 = *a1;
    v7 = *(char **)(*a1 + 8);
    if ( (unsigned __int64)v7 >= *(_QWORD *)(*a1 + 16) )
    {
      *(_BYTE *)(v6 + 24) = 1;
    }
    else
    {
      v8 = *v7;
      *(_QWORD *)(v6 + 8) = v7 + 1;
      *v4 = v8;
    }
  }
  else
  {
    *v4 = 0;
  }
  return a1;
}
