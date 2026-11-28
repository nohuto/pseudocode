/*
 * XREFs of sub_1800D6994 @ 0x1800D6994
 * Callers:
 *     sub_180074BD0 @ 0x180074BD0 (sub_180074BD0.c)
 *     sub_1800D439C @ 0x1800D439C (sub_1800D439C.c)
 *     sub_180208980 @ 0x180208980 (sub_180208980.c)
 *     sub_18020F480 @ 0x18020F480 (sub_18020F480.c)
 *     sub_180215200 @ 0x180215200 (sub_180215200.c)
 *     sub_18021ACF8 @ 0x18021ACF8 (sub_18021ACF8.c)
 *     sub_180220D5C @ 0x180220D5C (sub_180220D5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D6994(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // rax

  v1 = 0;
  if ( *(_DWORD *)(a1 + 952) )
    return 1;
  v2 = -*(_QWORD *)(a1 + 936);
  if ( !*(_QWORD *)(a1 + 936) )
    v2 = -*(_QWORD *)(a1 + 944);
  if ( v2 )
    return 1;
  return v1;
}
