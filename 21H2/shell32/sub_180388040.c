/*
 * XREFs of sub_180388040 @ 0x180388040
 * Callers:
 *     sub_180382FB0 @ 0x180382FB0 (sub_180382FB0.c)
 *     sub_180383240 @ 0x180383240 (sub_180383240.c)
 *     sub_180384350 @ 0x180384350 (sub_180384350.c)
 *     sub_180386334 @ 0x180386334 (sub_180386334.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180388040(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 104) == -1 )
    return 0LL;
  if ( a2 < *(_DWORD *)(a1 + 104) )
    return 0LL;
  result = 1LL;
  if ( a2 != *(_DWORD *)(a1 + 104) )
    return 0LL;
  return result;
}
