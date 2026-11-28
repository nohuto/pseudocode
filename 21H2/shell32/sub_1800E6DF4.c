/*
 * XREFs of sub_1800E6DF4 @ 0x1800E6DF4
 * Callers:
 *     sub_1800E6D80 @ 0x1800E6D80 (sub_1800E6D80.c)
 * Callees:
 *     sub_180111450 @ 0x180111450 (sub_180111450.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

__int64 __fastcall sub_1800E6DF4(__int64 a1, IUnknown **a2)
{
  int v4; // ebx

  if ( *(_DWORD *)(a1 + 24) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = sub_180111450(0LL, &stru_180622280, a2);
    if ( v4 >= 0 )
    {
      IUnknown_SetSite(*a2, *(IUnknown **)(a1 + 88));
      if ( *(_DWORD *)(a1 + 24) )
        return (unsigned int)sub_180551F0C(a2);
    }
  }
  return (unsigned int)v4;
}
