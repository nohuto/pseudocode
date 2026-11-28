/*
 * XREFs of sub_18049047C @ 0x18049047C
 * Callers:
 *     sub_180492038 @ 0x180492038 (sub_180492038.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_18048EF10 @ 0x18048EF10 (sub_18048EF10.c)
 *     sub_180491FE8 @ 0x180491FE8 (sub_180491FE8.c)
 *     sub_180492684 @ 0x180492684 (sub_180492684.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18049047C(__int64 a1, int a2)
{
  int v4; // ebx
  unsigned int v5; // ecx
  int v6; // eax
  __int64 v7; // rcx
  _UNKNOWN **v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rcx
  unsigned int cy; // eax
  unsigned int v12; // r8d
  unsigned int v13; // eax
  int v15; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+34h] [rbp-34h] BYREF
  struct DirectUI::Value *v17; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 400);
  if ( v5 )
  {
    v6 = 20;
    if ( v5 < 0x14 )
      v6 = v5;
    *(_DWORD *)(a1 + 404) = v6;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x30u, (__int64)&unk_18066E498);
    v4 = sub_18048EF10(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 344));
    if ( v4 < 0 )
      goto LABEL_29;
    v4 = sub_180491FE8(v7, *(_QWORD *)(a1 + 344), 0LL);
    if ( v4 < 0 )
      goto LABEL_29;
    v8 = (_UNKNOWN **)off_1806FE008;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    {
      sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x31u, (__int64)&unk_18066E498, *(_DWORD *)(a1 + 404));
      v8 = (_UNKNOWN **)off_1806FE008;
    }
    v9 = 0;
    if ( *(_DWORD *)(a1 + 404) )
    {
      while ( v4 >= 0 )
      {
        v4 = sub_18048EF10(a1, v9++, a2, 0LL);
        if ( v9 >= *(_DWORD *)(a1 + 404) )
        {
          v8 = (_UNKNOWN **)off_1806FE008;
          goto LABEL_16;
        }
      }
    }
    else
    {
LABEL_16:
      if ( v4 >= 0 )
      {
        if ( v8 != &off_1806FE008 && (*((_BYTE *)v8 + 28) & 8) != 0 )
          sub_1801FCE2C((__int64)v8[2], 0x32u, (__int64)&unk_18066E498);
        v4 = sub_18048EF10(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 360));
        if ( v4 >= 0 )
        {
          v4 = sub_180491FE8(v10, *(_QWORD *)(a1 + 360), 0LL);
          if ( v4 >= 0 )
          {
            *(_DWORD *)(a1 + 428) = 0;
            *(_DWORD *)(a1 + 420) = 0;
            *(_BYTE *)(a1 + 424) = 1;
            *(_DWORD *)(a1 + 412) = 0;
            *(_DWORD *)(a1 + 408) = *(_DWORD *)(a1 + 404);
            v15 = 1;
            v16 = 103;
            sub_180079C90(0LL, 0LL, &v15);
            sub_180079C90(0LL, 0LL, &v16);
            sub_180079C90(*(_QWORD *)(a1 + 296), 0LL, &v15);
            sub_180079C90(*(_QWORD *)(a1 + 296), 0LL, &v16);
            *(_DWORD *)(a1 + 432) = v16 + v15;
            v17 = 0LL;
            cy = DirectUI::Element::GetExtent(*(DirectUI::Element **)(a1 + 328), &v17)->cy;
            v12 = *(_DWORD *)(a1 + 432);
            if ( cy >= *(_DWORD *)(a1 + 404) * v12 )
              cy = *(_DWORD *)(a1 + 404) * *(_DWORD *)(a1 + 432);
            *(_DWORD *)(a1 + 436) = cy;
            v13 = cy / v12 + 2;
            if ( v13 >= *(_DWORD *)(a1 + 408) )
              v13 = *(_DWORD *)(a1 + 408);
            *(_DWORD *)(a1 + 416) = v13;
            sub_180492684(a1);
            sub_18006A184(&v17);
          }
        }
      }
    }
    DirectUI::BaseScrollViewer::SetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 328), 0);
    if ( v4 < 0 )
    {
LABEL_29:
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x33u, (__int64)&unk_18066E498, v4);
    }
  }
  return (unsigned int)v4;
}
