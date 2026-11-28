/*
 * XREFs of sub_1800D3230 @ 0x1800D3230
 * Callers:
 *     sub_1800D310C @ 0x1800D310C (sub_1800D310C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D3230(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 192);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  else
    return 2147500037LL;
}
