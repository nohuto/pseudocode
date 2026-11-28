/*
 * XREFs of sub_1802A1AE0 @ 0x1802A1AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A1AE0(__int64 a1)
{
  DWORD v2; // eax

  v2 = WaitForMultipleObjects(*(_DWORD *)(a1 + 76), (const HANDLE *)(a1 + 80), 0, 0xFFFFFFFF);
  *(_DWORD *)(a1 + 584) = v2;
  if ( v2 < *(_DWORD *)(a1 + 76) && v2 )
    SetEvent(*(HANDLE *)(a1 + 592));
  *(_DWORD *)(a1 + 76) = 0;
  return 0LL;
}
