/*
 * XREFs of sub_1801289EC @ 0x1801289EC
 * Callers:
 *     sub_1801287FC @ 0x1801287FC (sub_1801287FC.c)
 *     sub_1801288EC @ 0x1801288EC (sub_1801288EC.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 */

__int64 __fastcall sub_1801289EC(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  SIZE_T v5; // rcx
  __int64 v6; // rdi
  _QWORD *v7; // rdx
  _QWORD *v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rcx
  __int64 result; // rax

  v3 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v4 = 8 * a2;
  v5 = 8 * a2;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    v5 = -1LL;
  v6 = sub_18004052C(v5);
  v7 = *(_QWORD **)a1;
  v8 = (_QWORD *)v6;
  v9 = 0LL;
  v10 = (unsigned __int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1 + 7LL) >> 3;
  if ( *(_QWORD *)a1 > *(_QWORD *)(a1 + 8) )
    v10 = 0LL;
  if ( v10 )
  {
    do
    {
      *v8++ = *v7++;
      ++v9;
    }
    while ( v9 != v10 );
  }
  if ( *(_QWORD *)a1 )
    sub_180120238(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)a1 = v6;
  *(_QWORD *)(a1 + 8) = v6 + 8 * v3;
  result = v4 + v6;
  *(_QWORD *)(a1 + 16) = v4 + v6;
  return result;
}
