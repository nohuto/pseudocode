/*
 * XREFs of sub_180506BFC @ 0x180506BFC
 * Callers:
 *     sub_180507818 @ 0x180507818 (sub_180507818.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_180506CEC @ 0x180506CEC (sub_180506CEC.c)
 *     sub_180507124 @ 0x180507124 (sub_180507124.c)
 */

__int64 __fastcall sub_180506BFC(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 result; // rax

  sub_180506CEC();
  *(_QWORD *)a1 = &off_1805F18A8;
  *(_QWORD *)(a1 + 16) = &off_1805F1838;
  *(_QWORD *)(a1 + 56) = off_1805F1868;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 132) = a4;
  *(_DWORD *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 140) = a5;
  UxTheme_120(a1 + 148, 0LL);
  *(_DWORD *)(a1 + 156) = 0;
  sub_18003242C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, (_DWORD *)(a1 + 156));
  if ( *(_DWORD *)(a1 + 132) )
    sub_180507124(a1 + 136);
  result = a1;
  *(_QWORD *)(a1 + 168) = 0LL;
  return result;
}
