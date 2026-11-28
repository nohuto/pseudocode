/*
 * XREFs of sub_18044BBB0 @ 0x18044BBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044BBB0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  else
    return 2147500033LL;
}
