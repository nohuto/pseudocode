/*
 * XREFs of sub_180566780 @ 0x180566780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180566780(__int64 a1, int a2)
{
  BOOL v2; // r8d
  __int64 v4; // rcx

  v2 = a2 != 0;
  if ( (*(_DWORD *)(a1 + 104) & 1) == v2 )
    return 0LL;
  *(_DWORD *)(a1 + 104) = v2 | *(_DWORD *)(a1 + 104) & 0xFFFFFFFE;
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)v4 + 56LL))(v4, a2 != 0);
  else
    return 2147549183LL;
}
