/*
 * XREFs of sub_18048E108 @ 0x18048E108
 * Callers:
 *     sub_18048E27C @ 0x18048E27C (sub_18048E27C.c)
 * Callees:
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_18048A8BC @ 0x18048A8BC (sub_18048A8BC.c)
 *     sub_18048BFC8 @ 0x18048BFC8 (sub_18048BFC8.c)
 *     sub_18048C138 @ 0x18048C138 (sub_18048C138.c)
 */

__int64 __fastcall sub_18048E108(HWND hWndParent, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  _UNKNOWN **v11; // rcx
  unsigned int v12; // esi
  int v13; // ebx
  DPI_AWARENESS_CONTEXT v14; // rbp
  LPARAM v16; // [rsp+40h] [rbp-38h] BYREF

  v11 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x1Au, (__int64)&unk_18066E498);
    v11 = (_UNKNOWN **)off_1806FE008;
  }
  v12 = 0;
  if ( (unsigned int)(a2 - 1) > 1 && (unsigned int)(a2 - 7) > 1 )
  {
    v13 = -2147024809;
LABEL_14:
    if ( v11 != &off_1806FE008 && (*((_BYTE *)v11 + 28) & 2) != 0 )
      sub_1801FCE58((__int64)v11[2], 0x1Bu, (__int64)&unk_18066E498, v13);
    return v12;
  }
  v13 = sub_18048BFC8();
  if ( v13 >= 0 )
    v13 = sub_18048C138();
  if ( v13 < 0 )
    goto LABEL_13;
  v14 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
  v13 = sub_18048A8BC(a2, a3, a4, a5, a6, a7, (DirectUI::Element **)&v16);
  if ( v13 >= 0 )
    v12 = sub_1800E7798(hInstance, (LPCWSTR)0x421E, hWndParent, (DLGPROC)sub_180492A40, v16);
  SetThreadDpiAwarenessContext(v14);
  if ( v13 < 0 )
  {
LABEL_13:
    v11 = (_UNKNOWN **)off_1806FE008;
    goto LABEL_14;
  }
  return v12;
}
