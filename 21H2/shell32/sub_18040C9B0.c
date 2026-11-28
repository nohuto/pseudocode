/*
 * XREFs of sub_18040C9B0 @ 0x18040C9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18040C9B0(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 20) - 31LL;
  if ( *(_QWORD *)(a1 + 20) == 31LL )
    v2 = *(_QWORD *)(a1 + 28);
  *a2 = v2 == 0;
  return 0LL;
}
