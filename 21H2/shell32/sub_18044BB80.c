/*
 * XREFs of sub_18044BB80 @ 0x18044BB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044BB80(__int64 a1, IID *a2)
{
  __int64 v2; // rcx

  *a2 = stru_180625EE0;
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  else
    return 2147500033LL;
}
