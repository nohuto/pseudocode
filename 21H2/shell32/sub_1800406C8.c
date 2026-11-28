/*
 * XREFs of sub_1800406C8 @ 0x1800406C8
 * Callers:
 *     sub_180011994 @ 0x180011994 (sub_180011994.c)
 *     sub_1800405E0 @ 0x1800405E0 (sub_1800405E0.c)
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     sub_180097C9C @ 0x180097C9C (sub_180097C9C.c)
 *     sub_1802A11A4 @ 0x1802A11A4 (sub_1802A11A4.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_1800406C8(__int64 a1)
{
  __int64 **v1; // r9
  __int64 *v2; // rdx
  __int64 *result; // rax
  __int64 *v5; // rcx
  __int64 *v6; // rcx

  v1 = *(__int64 ***)a1;
  v2 = 0LL;
  result = **(__int64 ***)a1;
  if ( result )
  {
    v5 = *(__int64 **)(a1 + 8);
    while ( result != v5 )
    {
      v2 = result;
      result = (__int64 *)*result;
      if ( !result )
        return result;
    }
    v6 = (__int64 *)*v5;
    if ( v2 )
      *v2 = (__int64)v6;
    else
      *v1 = v6;
    **(_QWORD **)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 8) = v2;
  }
  return result;
}
