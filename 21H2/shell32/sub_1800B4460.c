/*
 * XREFs of sub_1800B4460 @ 0x1800B4460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B44C4 @ 0x1800B44C4 (sub_1800B44C4.c)
 */

__int64 __fastcall sub_1800B4460(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 72);
  if ( (int)sub_1800B44C4(
              *(_QWORD *)v2,
              *(_DWORD *)(v2 + 16),
              *(_DWORD *)(v2 + 20),
              *(_DWORD *)(v2 + 24),
              *(_QWORD *)(v2 + 8),
              *(_BYTE *)(v2 + 40)) >= 0 )
    PostMessageW(*(HWND *)(*(_QWORD *)(a1 + 72) + 32LL), 0x465u, 0LL, 0LL);
  return 0LL;
}
