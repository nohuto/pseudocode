/*
 * XREFs of sub_180467910 @ 0x180467910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180467910(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  if ( a2 )
  {
    *(_QWORD *)(a1 + 72) = *a2;
    *(_DWORD *)(a1 + 96) = 1;
  }
  if ( a3 )
  {
    *(_QWORD *)(a1 + 80) = *a3;
    *(_DWORD *)(a1 + 100) = 1;
  }
  if ( a4 )
  {
    *(_QWORD *)(a1 + 88) = *a4;
    *(_DWORD *)(a1 + 104) = 1;
  }
  return 0LL;
}
