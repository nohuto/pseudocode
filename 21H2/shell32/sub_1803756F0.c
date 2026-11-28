/*
 * XREFs of sub_1803756F0 @ 0x1803756F0
 * Callers:
 *     sub_1800FC78C @ 0x1800FC78C (sub_1800FC78C.c)
 * Callees:
 *     sub_1800FDDF0 @ 0x1800FDDF0 (sub_1800FDDF0.c)
 *     sub_1800FDFBC @ 0x1800FDFBC (sub_1800FDFBC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180372824 @ 0x180372824 (sub_180372824.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803756F0(PCWSTR pszSrch, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  LPVOID v6; // rax
  _QWORD *v7; // rbx
  PWSTR v8; // rax

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0xF0uLL);
  if ( v6 )
    v7 = (_QWORD *)sub_1800FDFBC((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    *(_DWORD *)v7 = 1;
    v8 = StrDupW(pszSrch);
    v7[1] = v8;
    if ( v8 && (v5 = sub_1800FDDF0((__int64)v7), v5 >= 0) )
      *a3 = v7;
    else
      sub_180372824(v7);
  }
  return (unsigned int)v5;
}
