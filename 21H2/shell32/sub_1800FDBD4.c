/*
 * XREFs of sub_1800FDBD4 @ 0x1800FDBD4
 * Callers:
 *     sub_1800FDA58 @ 0x1800FDA58 (sub_1800FDA58.c)
 *     sub_1803BEE84 @ 0x1803BEE84 (sub_1803BEE84.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800FDDF0 @ 0x1800FDDF0 (sub_1800FDDF0.c)
 *     sub_1800FDE78 @ 0x1800FDE78 (sub_1800FDE78.c)
 *     sub_1800FDF44 @ 0x1800FDF44 (sub_1800FDF44.c)
 *     sub_1800FDFBC @ 0x1800FDFBC (sub_1800FDFBC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180372824 @ 0x180372824 (sub_180372824.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800FDBD4(__int64 a1, __int64 *a2)
{
  int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rbx
  const WCHAR *v7; // rcx
  PWSTR v8; // rax
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx

  v4 = -2147467259;
  *a2 = 0LL;
  if ( !StrCmpNW_0(*(PCWSTR *)(a1 + 88), L"\\\\?\\Volume", 10) )
  {
    v4 = -2147024882;
    v5 = sub_180114470(240LL, &unk_180704D38);
    v6 = v5 ? sub_1800FDFBC(v5) : 0LL;
    if ( v6 )
    {
      *(_QWORD *)(v6 + 112) = StrDupW(*(PCWSTR *)(a1 + 80));
      *(_QWORD *)(v6 + 8) = StrDupW(*(PCWSTR *)(a1 + 88));
      sub_1800FDF44(v6, *(_QWORD *)(a1 + 96));
      *(_QWORD *)(v6 + 120) = StrDupW(*(PCWSTR *)(a1 + 104));
      v7 = *(const WCHAR **)(a1 + 112);
      if ( v7 )
        v8 = StrDupW(v7);
      else
        v8 = 0LL;
      *(_QWORD *)(v6 + 128) = v8;
      v9 = *(const WCHAR **)(a1 + 120);
      if ( v9 )
        *(_QWORD *)(v6 + 144) = StrDupW(v9);
      v10 = *(const WCHAR **)(a1 + 128);
      if ( v10 )
        *(_QWORD *)(v6 + 152) = StrDupW(v10);
      v11 = *(const WCHAR **)(a1 + 136);
      if ( v11 )
        *(_QWORD *)(v6 + 160) = StrDupW(v11);
      v12 = *(const WCHAR **)(a1 + 144);
      if ( v12 )
        *(_QWORD *)(v6 + 168) = StrDupW(v12);
      v13 = *(const WCHAR **)(a1 + 152);
      if ( v13 )
        *(_QWORD *)(v6 + 176) = StrDupW(v13);
      if ( !*(_QWORD *)(v6 + 112) )
        goto LABEL_25;
      if ( !*(_QWORD *)(v6 + 8) )
        goto LABEL_25;
      if ( !*(_QWORD *)(v6 + 232) )
        goto LABEL_25;
      if ( !*(_QWORD *)(v6 + 120) )
        goto LABEL_25;
      *(_DWORD *)(v6 + 28) = *(_DWORD *)a1;
      *(_DWORD *)(v6 + 32) = *(_DWORD *)(a1 + 4);
      *(_DWORD *)(v6 + 36) = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(v6 + 40) = *(_DWORD *)(a1 + 12);
      *(_DWORD *)(v6 + 60) = *(_DWORD *)(a1 + 32);
      *(_DWORD *)(v6 + 64) = *(_DWORD *)(a1 + 36);
      *(_DWORD *)(v6 + 68) = *(_DWORD *)(a1 + 40);
      *(_DWORD *)(v6 + 72) = *(_DWORD *)(a1 + 44);
      *(_DWORD *)(v6 + 44) = *(_DWORD *)(a1 + 16);
      *(_DWORD *)(v6 + 48) = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(v6 + 52) = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(v6 + 56) = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(v6 + 80) = *(_DWORD *)(a1 + 52);
      *(_DWORD *)(v6 + 76) = *(_DWORD *)(a1 + 48);
      *(_DWORD *)(v6 + 84) = *(_DWORD *)(a1 + 56);
      v4 = sub_180092E30((_WORD *)(v6 + 88), 9LL, a1 + 60);
      if ( v4 < 0 )
        goto LABEL_25;
      sub_1800FDE78(*(LPCWSTR *)(v6 + 8));
      v4 = sub_1800FDDF0(v6);
      if ( v4 >= 0 )
        *a2 = v6;
      else
LABEL_25:
        sub_180372824((LPVOID)v6);
    }
  }
  return (unsigned int)v4;
}
