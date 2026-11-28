/*
 * XREFs of sub_18006B940 @ 0x18006B940
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_180160860 @ 0x180160860 (sub_180160860.c)
 *     sub_18055DB60 @ 0x18055DB60 (sub_18055DB60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006B940(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 184);
  if ( v2 || (v2 = *(_QWORD *)(a1 + 192)) != 0 )
  {
    *a2 = *(_QWORD *)(v2 + 16);
    return 0LL;
  }
  else
  {
    *a2 = 0LL;
    return 2147500037LL;
  }
}
