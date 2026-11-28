/*
 * XREFs of sub_18055CFF0 @ 0x18055CFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055CFF0(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v2 + 104LL))(v2, 0xFFFFFFFFLL, a2);
  else
    return 2147500037LL;
}
