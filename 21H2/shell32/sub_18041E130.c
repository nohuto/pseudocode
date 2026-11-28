/*
 * XREFs of sub_18041E130 @ 0x18041E130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18041E130(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  unsigned int v3; // edi
  unsigned int v7; // ebx

  *a3 = 0;
  v3 = 0;
  v7 = 1;
  if ( *(_DWORD *)(a1 + 24) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(a1 + 16) + 16LL * v3), -1, a2, -1, 1) != 2 )
    {
      if ( ++v3 >= *(_DWORD *)(a1 + 24) )
        return v7;
    }
    v7 = 0;
    *a3 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL * v3 + 8);
  }
  return v7;
}
