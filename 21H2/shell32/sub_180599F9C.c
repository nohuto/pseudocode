/*
 * XREFs of sub_180599F9C @ 0x180599F9C
 * Callers:
 *     sub_180222594 @ 0x180222594 (sub_180222594.c)
 *     sub_180599DE0 @ 0x180599DE0 (sub_180599DE0.c)
 * Callees:
 *     sub_18059931C @ 0x18059931C (sub_18059931C.c)
 *     sub_18059A908 @ 0x18059A908 (sub_18059A908.c)
 *     sub_18059A9AC @ 0x18059A9AC (sub_18059A9AC.c)
 *     sub_18059B3F0 @ 0x18059B3F0 (sub_18059B3F0.c)
 */

bool __fastcall sub_180599F9C(HWND a1, int a2, HMENU a3, int a4, _BYTE *a5, _DWORD *a6)
{
  _BYTE *v6; // rsi
  int v7; // r15d
  _DWORD *v10; // rdi
  bool v11; // bl
  int v12; // eax
  UINT v13; // eax
  bool v15; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  v7 = (int)a3;
  if ( a5 )
    *a5 = 0;
  v10 = a6;
  if ( a6 )
    *a6 = 0;
  v11 = 0;
  v15 = 0;
  switch ( a2 )
  {
    case 43:
      v12 = sub_18059A9AC(a1);
      goto LABEL_13;
    case 44:
      GetWindowLongW(a1, -20);
      v12 = sub_18059B3F0(a1);
LABEL_13:
      v11 = v12 >= 0;
      break;
    case 279:
      sub_18059931C(a3, a1);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = HIWORD(a4);
      sub_18059A908(a1, a5, &v15);
      v11 = v15;
      break;
  }
  v13 = dword_1807077FC;
  if ( !dword_1807077FC )
  {
    v13 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_1807077FC = v13;
  }
  if ( a2 == v13 )
  {
    if ( v10 )
      *v10 = v7;
    v11 = 1;
    if ( v6 )
      *v6 = 1;
  }
  return v11;
}
