/*
 * XREFs of sub_18032C108 @ 0x18032C108
 * Callers:
 *     sub_180327C60 @ 0x180327C60 (sub_180327C60.c)
 *     sub_18032BBD0 @ 0x18032BBD0 (sub_18032BBD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032C108(__int64 a1)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( *(_BYTE *)(a1 + 13) || *(_BYTE *)(a1 + 14) )
    v1 = 1LL;
  return sub_1803390A0(a1, v1);
}
