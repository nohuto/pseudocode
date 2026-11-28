/*
 * XREFs of sub_180228010 @ 0x180228010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180228010(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
  else
    return 2147549183LL;
}
