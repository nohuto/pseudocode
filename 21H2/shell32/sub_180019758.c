/*
 * XREFs of sub_180019758 @ 0x180019758
 * Callers:
 *     sub_18008A3E8 @ 0x18008A3E8 (sub_18008A3E8.c)
 *     sub_1802A065C @ 0x1802A065C (sub_1802A065C.c)
 * Callees:
 *     sub_1800197B8 @ 0x1800197B8 (sub_1800197B8.c)
 */

void __fastcall sub_180019758(__int64 a1)
{
  __int64 **v1; // r9
  __int64 *v3; // rdx
  __int64 *v4; // rcx
  __int64 *v5; // rax
  __int64 *v6; // rax

  v1 = *(__int64 ***)a1;
  v3 = 0LL;
  v4 = **(__int64 ***)a1;
  if ( v4 )
  {
    v5 = *(__int64 **)(a1 + 8);
    while ( v4 != v5 )
    {
      v3 = v4;
      v4 = (__int64 *)*v4;
      if ( !v4 )
        return;
    }
    v6 = (__int64 *)*v5;
    if ( v3 )
      *v3 = (__int64)v6;
    else
      *v1 = v6;
    **(_QWORD **)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 8) = v3;
    sub_1800197B8(v4);
  }
}
