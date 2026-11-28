/*
 * XREFs of sub_180067500 @ 0x180067500
 * Callers:
 *     sub_1800674F0 @ 0x1800674F0 (sub_1800674F0.c)
 *     sub_180160AE0 @ 0x180160AE0 (sub_180160AE0.c)
 *     sub_18056F300 @ 0x18056F300 (sub_18056F300.c)
 *     sub_18056F930 @ 0x18056F930 (sub_18056F930.c)
 *     sub_18056F990 @ 0x18056F990 (sub_18056F990.c)
 *     sub_180574C30 @ 0x180574C30 (sub_180574C30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180067500(__int64 a1)
{
  _DWORD *v1; // rcx

  v1 = *(_DWORD **)(a1 + 40);
  if ( v1 )
    return sub_18005D640(v1);
  else
    return 0LL;
}
