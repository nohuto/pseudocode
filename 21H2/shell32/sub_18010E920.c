/*
 * XREFs of sub_18010E920 @ 0x18010E920
 * Callers:
 *     sub_180156860 @ 0x180156860 (sub_180156860.c)
 *     sub_180156870 @ 0x180156870 (sub_180156870.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010E920(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 264);
  result = 2147500037LL;
  if ( v2 )
  {
    *a2 = v2;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 256);
    if ( !v4 )
      return result;
    *a2 = v4;
  }
  return 0LL;
}
