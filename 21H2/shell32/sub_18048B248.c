/*
 * XREFs of sub_18048B248 @ 0x18048B248
 * Callers:
 *     sub_18048EF10 @ 0x18048EF10 (sub_18048EF10.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x1804918F4 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 * Callees:
 *     sub_18048B750 @ 0x18048B750 (sub_18048B750.c)
 */

__int64 __fastcall sub_18048B248(unsigned int a1, __int64 a2, _BYTE *a3)
{
  __int64 result; // rax
  bool *v4; // r9
  char v5; // [rsp+40h] [rbp+18h] BYREF
  int v6; // [rsp+44h] [rbp+1Ch]

  result = 0LL;
  *a3 = 0;
  if ( a1 != -1 )
  {
    result = sub_18048B750(a2, a1, &v5, a3);
    if ( (int)result >= 0 )
      *v4 = v6 != 0;
  }
  return result;
}
