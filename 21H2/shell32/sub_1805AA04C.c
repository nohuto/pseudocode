/*
 * XREFs of sub_1805AA04C @ 0x1805AA04C
 * Callers:
 *     sub_1804760BC @ 0x1804760BC (sub_1804760BC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805AA04C(__int64 a1, double a2, _QWORD *a3)
{
  __int64 result; // rax
  double v4; // xmm0_8
  double v5; // xmm2_8
  __int64 v6; // rax

  *a3 = 0LL;
  result = 2147500037LL;
  v4 = *(double *)(a1 + 32);
  if ( v4 > 0.000001 )
  {
    v5 = *(double *)(a1 + 24);
    if ( v5 < a2 )
    {
      if ( v4 + v5 > a2 )
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
      v6 = *(_QWORD *)(a1 + 16);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 8);
    }
    *a3 = v6;
    return 0LL;
  }
  return result;
}
