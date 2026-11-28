/*
 * XREFs of sub_18034BCD0 @ 0x18034BCD0
 * Callers:
 *     sub_18034C938 @ 0x18034C938 (sub_18034C938.c)
 * Callees:
 *     sub_18034B148 @ 0x18034B148 (sub_18034B148.c)
 *     sub_180582BA8 @ 0x180582BA8 (sub_180582BA8.c)
 */

__int64 __fastcall sub_18034BCD0(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  __int64 result; // rax

  v4 = *(void **)(a1 + 360);
  if ( v4 )
    sub_18034B148(v4);
  result = sub_180582BA8(a2);
  *(_QWORD *)(a1 + 360) = result;
  return result;
}
