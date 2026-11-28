/*
 * XREFs of sub_1801491F4 @ 0x1801491F4
 * Callers:
 *     sub_18014C580 @ 0x18014C580 (sub_18014C580.c)
 *     sub_18014EFA4 @ 0x18014EFA4 (sub_18014EFA4.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_1801491F4(__int64 *a1, _DWORD *a2)
{
  __int64 *v2; // r8
  __int64 *v3; // rax

  v2 = (__int64 *)*a1;
  v3 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( *((_DWORD *)v3 + 8) >= *a2 )
    {
      v2 = v3;
      v3 = (__int64 *)*v3;
    }
    else
    {
      v3 = (__int64 *)v3[2];
    }
  }
  return v2;
}
