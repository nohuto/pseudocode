/*
 * XREFs of sub_1804AEDE0 @ 0x1804AEDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804AEDE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v4 + 8) )
  {
    *(_QWORD *)(v4 + 16) = *(_QWORD *)(a1 + 40) + *(_QWORD *)(a3 + 16);
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 24LL) = *(_QWORD *)(a1 + 48) + *(_QWORD *)(a3 + 24);
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL) = *(_DWORD *)a3 + *(_DWORD *)(a1 + 24);
    v4 = *(_QWORD *)(a1 + 16);
  }
  return *(_DWORD *)(v4 + 8) == 0 ? 0x80004005 : 0;
}
