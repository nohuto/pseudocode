/*
 * XREFs of sub_1804AEC30 @ 0x1804AEC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804AEC30(__int64 a1, __int64 a2, __int64 a3, ULONG *a4)
{
  __int64 v7; // rcx

  if ( RtlIsPartialPlaceholder(*a4, a4[9]) )
    return 1LL;
  v7 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v7 + 8) )
  {
    *(_DWORD *)(v7 + 36) = *(_DWORD *)(a1 + 28) + *(_DWORD *)(a3 + 4);
    v7 = *(_QWORD *)(a1 + 16);
  }
  return *(_DWORD *)(v7 + 8) == 0 ? 0x80004005 : 0;
}
