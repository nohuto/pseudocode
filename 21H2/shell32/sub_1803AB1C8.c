/*
 * XREFs of sub_1803AB1C8 @ 0x1803AB1C8
 * Callers:
 *     sub_1803AB0C0 @ 0x1803AB0C0 (sub_1803AB0C0.c)
 *     sub_1803AB1FC @ 0x1803AB1FC (sub_1803AB1FC.c)
 * Callees:
 *     sub_1803ACAA4 @ 0x1803ACAA4 (sub_1803ACAA4.c)
 */

__int64 __fastcall sub_1803AB1C8(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  __int64 result; // rax

  v1 = sub_1803ACAA4(a1);
  if ( !v1 || !*(_WORD *)(v1 + 10) )
    return 0LL;
  v3 = *(unsigned __int16 *)(v1 + 10);
  result = v1 + 50;
  *v2 = v3;
  return result;
}
