/*
 * XREFs of sub_18054AD80 @ 0x18054AD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E6E64 @ 0x1800E6E64 (sub_1800E6E64.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 *     sub_18055215C @ 0x18055215C (sub_18055215C.c)
 */

__int64 __fastcall sub_18054AD80(__int64 a1, IUnknown **a2)
{
  int v5; // edi

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  v5 = sub_1800E6E64(a1);
  if ( v5 >= 0 )
  {
    v5 = sub_18055215C(*(_QWORD *)(a1 + 112), 1LL, a2);
    if ( v5 >= 0 )
    {
      IUnknown_SetSite(*a2, *(IUnknown **)(a1 + 48));
      if ( *(_DWORD *)(a1 + 32) )
        return (unsigned int)sub_180551F0C(a2);
    }
  }
  return (unsigned int)v5;
}
