/*
 * XREFs of sub_180565174 @ 0x180565174
 * Callers:
 *     sub_1805542E0 @ 0x1805542E0 (sub_1805542E0.c)
 *     sub_180560830 @ 0x180560830 (sub_180560830.c)
 * Callees:
 *     sub_180564F70 @ 0x180564F70 (sub_180564F70.c)
 */

__int64 __fastcall sub_180565174(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  HWND v5; // rcx

  v3 = *(_DWORD *)(a1 + 368) & 1 ^ (a2 != 0);
  v4 = *(_DWORD *)(a1 + 368) & 0xFFFFFFFE | (a2 != 0);
  *(_DWORD *)(a1 + 368) = v4;
  v5 = *(HWND *)(a1 + 240);
  if ( v5 )
  {
    SendMessageW(v5, 0x43Cu, (v4 & 1) == 0, 0LL);
    sub_180564F70(a1);
  }
  return v3;
}
