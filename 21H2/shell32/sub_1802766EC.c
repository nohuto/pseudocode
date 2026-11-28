/*
 * XREFs of sub_1802766EC @ 0x1802766EC
 * Callers:
 *     sub_180274CA8 @ 0x180274CA8 (sub_180274CA8.c)
 *     sub_180275238 @ 0x180275238 (sub_180275238.c)
 *     sub_18027550C @ 0x18027550C (sub_18027550C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802766EC(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 184) || (*(_BYTE *)(a1 + 200) & 1) != 0 )
    return 1LL;
  return result;
}
