/*
 * XREFs of sub_1802628D0 @ 0x1802628D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1802628D0(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  *a2 = *(_OWORD *)(a1 + 48);
  *(_OWORD *)a3 = *(_OWORD *)(a1 + 64);
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 80);
  v3 = *(_QWORD *)(a1 + 48);
  if ( !v3 )
    v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
    return 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  if ( !v4 )
    v4 = *(_QWORD *)(a1 + 72);
  return !v4;
}
