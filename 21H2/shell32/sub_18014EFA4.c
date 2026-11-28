/*
 * XREFs of sub_18014EFA4 @ 0x18014EFA4
 * Callers:
 *     sub_18014C444 @ 0x18014C444 (sub_18014C444.c)
 *     sub_18014D814 @ 0x18014D814 (sub_18014D814.c)
 * Callees:
 *     sub_1801491F4 @ 0x1801491F4 (sub_1801491F4.c)
 */

__int64 **__fastcall sub_18014EFA4(__int64 *a1, __int64 a2, _DWORD *a3)
{
  __int64 *v3; // rax
  _DWORD *v4; // rdx
  __int64 **v5; // r9
  __int64 **v6; // r10

  v3 = sub_1801491F4(a1, a3);
  if ( v3 == *v5 || *v4 < *((_DWORD *)v3 + 8) )
    v3 = *v5;
  *v6 = v3;
  return v6;
}
