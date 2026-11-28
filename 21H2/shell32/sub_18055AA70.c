/*
 * XREFs of sub_18055AA70 @ 0x18055AA70
 * Callers:
 *     sub_180160700 @ 0x180160700 (sub_180160700.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055AA70(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 88LL))(v1);
  else
    return 2147500037LL;
}
