/*
 * XREFs of sub_180357834 @ 0x180357834
 * Callers:
 *     sub_180351C20 @ 0x180351C20 (sub_180351C20.c)
 *     sub_180351E70 @ 0x180351E70 (sub_180351E70.c)
 *     sub_180351F80 @ 0x180351F80 (sub_180351F80.c)
 *     sub_180352D64 @ 0x180352D64 (sub_180352D64.c)
 *     sub_1803539B8 @ 0x1803539B8 (sub_1803539B8.c)
 *     sub_180354D0C @ 0x180354D0C (sub_180354D0C.c)
 *     sub_1803558D4 @ 0x1803558D4 (sub_1803558D4.c)
 *     sub_18035597C @ 0x18035597C (sub_18035597C.c)
 *     sub_180356188 @ 0x180356188 (sub_180356188.c)
 *     sub_1803563E8 @ 0x1803563E8 (sub_1803563E8.c)
 *     sub_180356E50 @ 0x180356E50 (sub_180356E50.c)
 *     sub_180356FFC @ 0x180356FFC (sub_180356FFC.c)
 *     sub_180357368 @ 0x180357368 (sub_180357368.c)
 *     sub_1803577D8 @ 0x1803577D8 (sub_1803577D8.c)
 *     sub_180357AD0 @ 0x180357AD0 (sub_180357AD0.c)
 *     sub_180357BFC @ 0x180357BFC (sub_180357BFC.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180357834(__int64 a1, int *a2)
{
  int v2; // eax
  int v3; // esi
  int WindowTextLengthW; // eax
  HWND v7; // rcx
  int v8; // esi
  HWND v9; // rcx

  v2 = *a2;
  v3 = 0;
  if ( *a2 || a2[1] != -1 )
  {
    if ( v2 >= a2[1] )
      v2 = a2[1];
    *(_DWORD *)(a1 + 592) = v2;
    WindowTextLengthW = *a2;
    if ( *a2 <= a2[1] )
      WindowTextLengthW = a2[1];
  }
  else
  {
    *(_DWORD *)(a1 + 592) = 0;
    WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 352));
  }
  *(_DWORD *)(a1 + 596) = WindowTextLengthW;
  v7 = *(HWND *)(a1 + 352);
  if ( *(int *)(a1 + 592) >= 0 )
    v3 = *(_DWORD *)(a1 + 592);
  *(_DWORD *)(a1 + 592) = v3;
  v8 = *(_DWORD *)(a1 + 596);
  if ( GetWindowTextLengthW(v7) < v8 )
    v8 = GetWindowTextLengthW(*(HWND *)(a1 + 352));
  v9 = *(HWND *)(a1 + 352);
  *(_DWORD *)(a1 + 596) = v8;
  return SendMessageW(v9, 0x437u, 0LL, (LPARAM)a2);
}
