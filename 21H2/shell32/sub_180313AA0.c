/*
 * XREFs of sub_180313AA0 @ 0x180313AA0
 * Callers:
 *     sub_18031365C @ 0x18031365C (sub_18031365C.c)
 *     sub_1803143D0 @ 0x1803143D0 (sub_1803143D0.c)
 *     sub_1803145B0 @ 0x1803145B0 (sub_1803145B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180313AA0(__int64 a1)
{
  int v1; // eax
  HWND v2; // rcx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 328) )
  {
    if ( *(_DWORD *)(a1 + 356) )
      v1 = *(_DWORD *)(a1 + 352);
    SendMessageW(*(HWND *)(a1 + 328), 0x14Eu, v1, 0LL);
  }
  else
  {
    v2 = *(HWND *)(a1 + 112);
    if ( v2 )
      InvalidateRect(v2, 0LL, 1);
  }
  return 0LL;
}
