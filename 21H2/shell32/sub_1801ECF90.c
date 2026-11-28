/*
 * XREFs of sub_1801ECF90 @ 0x1801ECF90
 * Callers:
 *     sub_1801ED110 @ 0x1801ED110 (sub_1801ED110.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801ECF90(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 632);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  else
    return 2147500037LL;
}
