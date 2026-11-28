/*
 * XREFs of sub_18001FE10 @ 0x18001FE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001FE10(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 104LL))(*(_QWORD *)(a1 + 168));
  else
    return sub_18001D9AC(a1 + 88, a2);
}
