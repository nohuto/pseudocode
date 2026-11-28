/*
 * XREFs of _SetDlgInts@16 @ 0x69A1A52C
 * Callers:
 *     _InitMemDlg@8 @ 0x69A1751F (_InitMemDlg@8.c)
 * Callees:
 *     _AddDlgIntValues@12 @ 0x69A1A1F4 (_AddDlgIntValues@12.c)
 */

BOOL __fastcall SetDlgInts(HWND hDlg, int a2, int a3, int a4)
{
  unsigned __int16 *v5; // esi
  UINT v6; // ebx
  BOOL result; // eax
  __int16 v8; // cx
  WPARAM v9; // [esp-8h] [ebp-14h]
  WPARAM v10; // [esp-8h] [ebp-14h]
  WPARAM v11; // [esp-8h] [ebp-14h]
  LPARAM v12; // [esp+0h] [ebp-Ch]
  LPARAM v13; // [esp+0h] [ebp-Ch]

  v5 = (unsigned __int16 *)(a2 + 2);
  do
  {
    v6 = *(unsigned __int16 *)(*((unsigned __int8 *)v5 - 2) + a4);
    if ( (*((_BYTE *)v5 - 1) & 1) != 0 )
    {
      HIDWORD(v9) = &g_szAuto;
      LODWORD(v9) = 0;
      SendDlgItemMessageW(hDlg, *v5, 0x143u, v9, v12);
      AddDlgIntValues(hDlg, *v5, *(_DWORD *)(v5 + 3));
      if ( !(_WORD)v6 )
        goto LABEL_4;
    }
    if ( (*((_BYTE *)v5 - 1) & 2) == 0 )
      goto LABEL_13;
    HIDWORD(v10) = &g_szAuto;
    LODWORD(v10) = 0;
    SendDlgItemMessageW(hDlg, *v5, 0x143u, v10, v12);
    HIDWORD(v11) = &g_szNone;
    LODWORD(v11) = 0;
    SendDlgItemMessageW(hDlg, *v5, 0x143u, v11, v13);
    AddDlgIntValues(hDlg, *v5, *(_DWORD *)(v5 + 3));
    v8 = *(_WORD *)(*((unsigned __int8 *)v5 - 2) + a4 + 2);
    if ( (_WORD)v6 )
    {
      if ( (_WORD)v6 == 0xFFFF )
        goto LABEL_4;
    }
    else if ( !v8 )
    {
      result = SetDlgItemTextW(hDlg, *v5, &g_szNone);
      goto LABEL_14;
    }
    if ( v8 != -1 && v8 != v5[3] )
    {
LABEL_13:
      result = SetDlgItemInt(hDlg, *v5, v6, *(_DWORD *)(v5 + 1) >> 31);
      goto LABEL_14;
    }
LABEL_4:
    result = SetDlgItemTextW(hDlg, *v5, &g_szAuto);
LABEL_14:
    v5 += 8;
    --a3;
  }
  while ( a3 );
  return result;
}
