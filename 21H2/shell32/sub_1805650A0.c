/*
 * XREFs of sub_1805650A0 @ 0x1805650A0
 * Callers:
 *     sub_180557340 @ 0x180557340 (sub_180557340.c)
 *     sub_1805742F0 @ 0x1805742F0 (sub_1805742F0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     sub_180564F70 @ 0x180564F70 (sub_180564F70.c)
 */

_BOOL8 __fastcall sub_1805650A0(__int64 a1, int a2, int a3)
{
  BOOL v5; // esi
  bool v6; // zf
  void **v7; // rdi
  int v8; // eax

  v5 = ((*(_DWORD *)(a1 + 368) >> 27) & 3) != a2;
  v6 = *(_QWORD *)(a1 + 240) == 0LL;
  *(_DWORD *)(a1 + 368) ^= (*(_DWORD *)(a1 + 368) ^ (a2 << 27)) & 0x18000000;
  if ( !v6 )
  {
    v7 = (void **)(a1 + 320);
    sub_180034C40((__int64 *)(a1 + 320));
    v8 = *(_DWORD *)(a1 + 368);
    if ( (v8 & 0x2000) == 0 )
      SHGetImageList((v8 & 0x18000000) != 0x10000000 ? 3 : 0, &stru_1806226F8, v7);
    SendMessageW(*(HWND *)(a1 + 240), 0x430u, 0LL, (LPARAM)*v7);
    if ( a3 )
      sub_180564F70(a1);
  }
  return v5;
}
