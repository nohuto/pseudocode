/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801E7B3C
 * Callers:
 *     sub_18000F238 @ 0x18000F238 (sub_18000F238.c)
 *     sub_18048C97C @ 0x18048C97C (sub_18048C97C.c)
 *     sub_180534ACC @ 0x180534ACC (sub_180534ACC.c)
 *     sub_180543DB8 @ 0x180543DB8 (sub_180543DB8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx

  if ( a3 )
  {
    v5 = a3;
    do
    {
      a4(a1);
      a1 += a2;
      --v5;
    }
    while ( v5 );
  }
}
