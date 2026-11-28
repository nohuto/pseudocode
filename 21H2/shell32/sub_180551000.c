/*
 * XREFs of sub_180551000 @ 0x180551000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 *     sub_18055215C @ 0x18055215C (sub_18055215C.c)
 */

__int64 __fastcall sub_180551000(__int64 a1, IUnknown **a2)
{
  int v4; // ebx

  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = sub_18055215C(a1, 0LL, a2);
    if ( v4 >= 0 )
    {
      IUnknown_SetSite(*a2, *(IUnknown **)(a1 + 88));
      if ( *(_DWORD *)(a1 + 24) )
        return (unsigned int)sub_180551F0C(a2);
    }
  }
  return (unsigned int)v4;
}
