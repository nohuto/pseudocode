/*
 * XREFs of sub_18001D9E8 @ 0x18001D9E8
 * Callers:
 *     sub_18001D9AC @ 0x18001D9AC (sub_18001D9AC.c)
 *     sub_1802C81C0 @ 0x1802C81C0 (sub_1802C81C0.c)
 *     sub_1802C8F00 @ 0x1802C8F00 (sub_1802C8F00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001D9E8(__int64 a1)
{
  int *v1; // r8
  __int64 result; // rax
  int v3; // ecx

  v1 = *(int **)(a1 + 56);
  result = 0LL;
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  if ( v3 )
    return sub_180049680(v1, v3 - 1);
  return result;
}
