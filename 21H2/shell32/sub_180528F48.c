/*
 * XREFs of sub_180528F48 @ 0x180528F48
 * Callers:
 *     sub_180529C78 @ 0x180529C78 (sub_180529C78.c)
 * Callees:
 *     sub_1805290A4 @ 0x1805290A4 (sub_1805290A4.c)
 *     sub_1805865A0 @ 0x1805865A0 (sub_1805865A0.c)
 *     sub_18058678C @ 0x18058678C (sub_18058678C.c)
 */

char __fastcall sub_180528F48(__int64 a1, const WCHAR *a2, __int64 a3, _DWORD *a4)
{
  int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // r11
  unsigned int v10; // r10d
  __int16 v11; // r11
  __int64 v12; // rax
  int v13; // eax
  __int128 v15; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-50h]
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-30h]
  __int128 v19; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp-10h]

  *a4 = 0x7FFFFFFF;
  v7 = sub_1805865A0(a2);
  *((_QWORD *)&v17 + 1) = *(_QWORD *)(a1 + 8);
  LODWORD(v18) = *(_DWORD *)(a1 + 16);
  *(_QWORD *)&v17 = 0LL;
  HIDWORD(v18) = v7;
  sub_1805290A4(&v17);
  v8 = *(_DWORD *)(a3 + 16);
  *((_QWORD *)&v15 + 1) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)&v15 = v9;
  v16 = __PAIR64__(v10, v8);
  sub_1805290A4(&v15);
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)(*(_QWORD *)a1 + 2 * v12) != v11 );
  v13 = (int)v12 / 4;
  if ( v13 > 0 )
  {
    v19 = v15;
    v20 = v16;
    v15 = v17;
    v16 = v18;
    LOBYTE(v11) = ((__int64 (__fastcall *)(_QWORD, __int128 *, __int128 *, _DWORD *))sub_18058678C)(
                    (unsigned int)v13,
                    &v15,
                    &v19,
                    a4);
  }
  return v11;
}
