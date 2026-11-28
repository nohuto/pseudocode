/*
 * XREFs of sub_18048EF10 @ 0x18048EF10
 * Callers:
 *     sub_18049047C @ 0x18049047C (sub_18049047C.c)
 * Callees:
 *     sub_18001FD4C @ 0x18001FD4C (sub_18001FD4C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1804891C0 @ 0x1804891C0 (sub_1804891C0.c)
 *     sub_18048A7EC @ 0x18048A7EC (sub_18048A7EC.c)
 *     sub_18048B248 @ 0x18048B248 (sub_18048B248.c)
 */

__int64 __fastcall sub_18048EF10(__int64 a1, unsigned int a2, int a3, __int64 *a4)
{
  __int64 v5; // rbx
  int v8; // edi
  _UNKNOWN **v9; // r11
  int v10; // ebx
  __int64 v11; // rdi
  int v12; // eax
  DirectUI::Element *v13; // rbx
  int v15; // [rsp+30h] [rbp-38h]
  DirectUI::Element *v16; // [rsp+70h] [rbp+8h] BYREF
  char v17; // [rsp+80h] [rbp+18h] BYREF

  v5 = a3;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x2Eu, (__int64)&unk_18066E498, a2);
  if ( a4 )
    *a4 = 0LL;
  v8 = sub_18048B248(a2, 56 * v5 + a1 + 576, &v17);
  if ( v8 < 0 )
    goto LABEL_16;
  v10 = *(_DWORD *)(a1 + 400);
  v11 = *(_QWORD *)(a1 + 352);
  v12 = sub_18001FD4C();
  v8 = sub_18048A7EC(v12, v11, a2, v10, v17, a1, v15, &v16);
  if ( v8 < 0 )
    goto LABEL_15;
  v13 = v16;
  v8 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 352), v16);
  if ( v8 >= 0 )
  {
    if ( a4 )
      *a4 = sub_1804891C0((__int64)v13);
    v13 = 0LL;
  }
  if ( v13 )
    DirectUI::Element::Destroy(v13, 1);
  if ( v8 < 0 )
  {
LABEL_15:
    v9 = (_UNKNOWN **)off_1806FE008;
LABEL_16:
    if ( v9 != &off_1806FE008 && (*((_BYTE *)v9 + 28) & 2) != 0 )
      sub_1801FCE58((__int64)v9[2], 0x2Fu, (__int64)&unk_18066E498, a2);
  }
  return (unsigned int)v8;
}
