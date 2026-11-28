/*
 * XREFs of sub_180038864 @ 0x180038864
 * Callers:
 *     sub_180038028 @ 0x180038028 (sub_180038028.c)
 *     sub_18003868C @ 0x18003868C (sub_18003868C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180038864(__int64 a1, HACCEL a2)
{
  HACCEL v4; // rcx

  v4 = *(HACCEL *)(a1 + 192);
  if ( a2 != v4 )
  {
    if ( v4 )
      DestroyAcceleratorTable(v4);
    *(_QWORD *)(a1 + 192) = a2;
  }
  return 0LL;
}
