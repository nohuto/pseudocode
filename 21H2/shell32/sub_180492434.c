/*
 * XREFs of sub_180492434 @ 0x180492434
 * Callers:
 *     sub_18048B960 @ 0x18048B960 (sub_18048B960.c)
 *     sub_18048F364 @ 0x18048F364 (sub_18048F364.c)
 *     sub_180492038 @ 0x180492038 (sub_180492038.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_18048EDC8 @ 0x18048EDC8 (sub_18048EDC8.c)
 *     sub_18048F43C @ 0x18048F43C (sub_18048F43C.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x1804918F4 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 *     sub_180491BE8 @ 0x180491BE8 (sub_180491BE8.c)
 *     sub_180492684 @ 0x180492684 (sub_180492684.c)
 *     sub_180492BFC @ 0x180492BFC (sub_180492BFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180492434(DirectUI::Element *a1, unsigned int a2)
{
  __int64 v4; // r8
  int v5; // ecx
  unsigned int v6; // edx
  unsigned int v7; // ebp
  _UNKNOWN **v8; // rbx
  unsigned int v9; // eax
  int v10; // edx
  int v11; // r8d
  int v12; // esi
  unsigned int v13; // r10d
  unsigned int v14; // r9d
  int v15; // r8d
  int v16; // r8d
  int v17; // eax
  int v18; // esi
  int v19; // esi
  unsigned int v21; // [rsp+30h] [rbp-38h] BYREF
  int v22; // [rsp+34h] [rbp-34h] BYREF
  DirectUI::Element *v23; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-28h] BYREF

  v23 = a1;
  v24 = 0;
  DirectUI::Element::StartDefer(a1, &v24);
  v5 = *((_DWORD *)a1 + 102);
  v6 = (unsigned int)(v5 - *((_DWORD *)a1 + 104)) >> 1;
  if ( a2 >= v6 )
  {
    v7 = a2 - v6;
    if ( a2 - v6 > *((_DWORD *)a1 + 100) - v5 )
      v7 = *((_DWORD *)a1 + 100) - v5;
  }
  else
  {
    v7 = 0;
  }
  v8 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_180492BFC(*((_QWORD *)off_1806FE008 + 2), 55LL, v4, a2, *((_DWORD *)a1 + 103), v7);
    v5 = *((_DWORD *)a1 + 102);
    v8 = (_UNKNOWN **)off_1806FE008;
  }
  v9 = *((_DWORD *)a1 + 103);
  v10 = 0;
  v11 = 0;
  v12 = 1;
  if ( v5 )
  {
    v13 = v5 + v9 - 1;
    v14 = v5 + v7 - 1;
    if ( v13 >= v7 && v14 >= v9 )
    {
      v12 = 0;
      v10 = *((_DWORD *)a1 + 103);
      if ( v9 <= v7 )
        v10 = v7;
      v15 = v5 + v9 - 1;
      if ( v13 >= v14 )
        v15 = v5 + v7 - 1;
      v11 = v15 - v10 + 1;
    }
  }
  if ( v12 == 1 )
  {
    v16 = v5;
    if ( v8 != &off_1806FE008 && (*((_BYTE *)v8 + 28) & 8) != 0 )
    {
      sub_1801FCEB8((__int64)v8[2], 0x38u, (__int64)&unk_18066E498, v5);
      v16 = *((_DWORD *)a1 + 102);
    }
    *((_DWORD *)a1 + 103) = v7;
    v17 = construct_environment_block<wchar_t>((__int64)a1, 1u, v16);
    goto LABEL_31;
  }
  if ( v11 == v5 )
  {
    if ( v8 != &off_1806FE008 && (*((_BYTE *)v8 + 28) & 8) != 0 )
      sub_1801FCE2C((__int64)v8[2], 0x39u, (__int64)&unk_18066E498);
    v18 = 1;
    goto LABEL_32;
  }
  v18 = sub_18048EDC8((__int64)a1, v10, v11, &v22, &v21);
  if ( v18 >= 0 )
  {
    v19 = v22;
    if ( v8 != &off_1806FE008 && (*((_BYTE *)v8 + 28) & 8) != 0 )
      sub_1801FCEB8((__int64)v8[2], 0x3Au, (__int64)&unk_18066E498, v21);
    v17 = sub_180491BE8((__int64)a1, v19, v21);
LABEL_31:
    v8 = (_UNKNOWN **)off_1806FE008;
    v18 = v17;
    if ( v17 >= 0 )
    {
LABEL_32:
      sub_18048F43C((__int64)a1);
      sub_180492684(a1);
      goto LABEL_36;
    }
  }
  if ( v8 != &off_1806FE008 && (*((_BYTE *)v8 + 28) & 2) != 0 )
    sub_1801FCE58((__int64)v8[2], 0x3Bu, (__int64)&unk_18066E498, v18);
LABEL_36:
  sub_1800D30DC((__int64)&v23);
  return (unsigned int)v18;
}
