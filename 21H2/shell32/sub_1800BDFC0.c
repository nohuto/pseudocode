/*
 * XREFs of sub_1800BDFC0 @ 0x1800BDFC0
 * Callers:
 *     sub_1800BDEF0 @ 0x1800BDEF0 (sub_1800BDEF0.c)
 *     sub_1800CFF34 @ 0x1800CFF34 (sub_1800CFF34.c)
 * Callees:
 *     sub_1800BD63C @ 0x1800BD63C (sub_1800BD63C.c)
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 */

UINT_PTR __fastcall sub_1800BDFC0(__int64 a1, int a2)
{
  int v3; // eax

  *(_DWORD *)(a1 + 804) = a2;
  sub_1800BE038(a1, L"ContentsChanged", 1LL);
  v3 = *(_DWORD *)(a1 + 800);
  if ( (v3 & 0x200000) != 0 )
  {
    *(_DWORD *)(a1 + 800) = v3 | 0x400000;
  }
  else
  {
    *(_DWORD *)(a1 + 800) = v3 | 0x200000;
    sub_1800BD63C(a1);
  }
  return SetTimer(*(HWND *)(a1 + 632), 3uLL, 0x64u, 0LL);
}
