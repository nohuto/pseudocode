/*
 * XREFs of sub_18028F4B0 @ 0x18028F4B0
 * Callers:
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_180290050 @ 0x180290050 (sub_180290050.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800DDA54 @ 0x1800DDA54 (sub_1800DDA54.c)
 *     sub_1801D736C @ 0x1801D736C (sub_1801D736C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18028F4B0(_QWORD *a1)
{
  void **v2; // rcx
  unsigned int *v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rsi
  LPVOID *v6; // rcx
  LPVOID *v7; // rcx
  LPVOID *v8; // rcx

  *a1 = off_1805B51E0;
  v2 = (void **)a1[7];
  if ( v2 )
    sub_1801D736C(v2);
  sub_180018090(a1 + 10);
  v3 = (unsigned int *)a1[5];
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0LL;
  v5 = sub_180040E20((__int64)v3, 0);
  if ( (int)v4 > 0 )
  {
    do
    {
      sub_1800DDA54(v5, 0LL);
      v5 += 32LL;
      --v4;
    }
    while ( v4 );
  }
  v6 = (LPVOID *)a1[5];
  if ( v6 )
  {
    sub_1800C5110(v6);
    a1[5] = 0LL;
  }
  v7 = (LPVOID *)a1[3];
  if ( v7 )
  {
    sub_1800C5110(v7);
    a1[3] = 0LL;
  }
  v8 = (LPVOID *)a1[1];
  if ( v8 )
  {
    sub_1800C5110(v8);
    a1[1] = 0LL;
  }
}
