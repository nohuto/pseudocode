/*
 * XREFs of sub_18055E320 @ 0x18055E320
 * Callers:
 *     sub_18055CC10 @ 0x18055CC10 (sub_18055CC10.c)
 *     sub_18055ED78 @ 0x18055ED78 (sub_18055ED78.c)
 * Callees:
 *     sub_18004F600 @ 0x18004F600 (sub_18004F600.c)
 *     sub_18005D640 @ 0x18005D640 (sub_18005D640.c)
 *     sub_18055C854 @ 0x18055C854 (sub_18055C854.c)
 */

__int64 __fastcall sub_18055E320(__int64 a1)
{
  __int64 result; // rax
  int v2; // r8d
  __int64 v3; // r9
  _DWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  UINT v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h]

  result = sub_18004F600(a1);
  v4 = (_DWORD *)result;
  if ( result )
  {
    v7 = 0LL;
    v8 = 0LL;
    v6 = dword_1807027CC;
    v5 = v3;
    sub_18055C854(result, (__int64)&v5, v2);
    return sub_18005D640(v4);
  }
  return result;
}
