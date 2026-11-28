/*
 * XREFs of ?DlgProc@CColumnDlg@@AAEHIIJ@Z @ 0x69C0C89E
 * Callers:
 *     ?s_DlgProc@CColumnDlg@@CGHPAUHWND__@@IIJ@Z @ 0x69C0D700 (-s_DlgProc@CColumnDlg@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_MoveItem@CColumnDlg@@AAEXH@Z @ 0x69C0D068 (-_MoveItem@CColumnDlg@@AAEXH@Z.c)
 *     ?_OnInitDlg@CColumnDlg@@AAEXXZ @ 0x69C0D23C (-_OnInitDlg@CColumnDlg@@AAEXXZ.c)
 *     ?_SaveState@CColumnDlg@@AAEHXZ @ 0x69C0D276 (-_SaveState@CColumnDlg@@AAEHXZ.c)
 *     ?_UpdateDlgButtons@CColumnDlg@@AAEXPBUtagNMLISTVIEW@@@Z @ 0x69C0D506 (-_UpdateDlgButtons@CColumnDlg@@AAEXPBUtagNMLISTVIEW@@@Z.c)
 */

BOOL __thiscall CColumnDlg::DlgProc(HWND *this, unsigned int a2, WPARAM wParam)
{
  unsigned int v5; // eax
  UINT v6; // edx
  __int128 v7; // [esp-8h] [ebp-58h]
  WPARAM v8; // [esp-8h] [ebp-58h]
  WPARAM v9; // [esp-8h] [ebp-58h]
  LPARAM v10; // [esp+0h] [ebp-50h]
  LPARAM v11; // [esp+0h] [ebp-50h]
  LPARAM v12; // [esp+0h] [ebp-50h]
  int v13; // [esp+10h] [ebp-40h] BYREF
  int v14; // [esp+14h] [ebp-3Ch]
  int v15; // [esp+1Ch] [ebp-34h]
  int v16; // [esp+20h] [ebp-30h]
  int v17; // [esp+30h] [ebp-20h]

  switch ( a2 )
  {
    case 0x15u:
      SendMessageW(this[2], 0x15u, wParam, *((LPARAM *)&v7 + 1));
      return 1;
    case 0x4Eu:
      if ( this[6] && !this[7] )
      {
        if ( *(_DWORD *)(HIDWORD(wParam) + 8) == -100 )
        {
          if ( (*(_BYTE *)(HIDWORD(wParam) + 28) & 8) != 0 && (*(_BYTE *)(HIDWORD(wParam) + 20) & 3) != 0 )
            CColumnDlg::_UpdateDlgButtons((CColumnDlg *)this, (const struct tagNMLISTVIEW *)HIDWORD(wParam));
          if ( ((_BYTE)this[3][7 * *(_DWORD *)(HIDWORD(wParam) + 40) + 6] & 8) != 0
            && (*(_DWORD *)(HIDWORD(wParam) + 20) & 0xF000) == 0x1000 )
          {
            MessageBeep(0x30u);
            SetWindowLongW(this[1], 0, 1);
          }
          else if ( (*(_DWORD *)(HIDWORD(wParam) + 28) & 0xFFFFFFF7) != 0
                 || ((*(_DWORD *)(HIDWORD(wParam) + 20) ^ *(_DWORD *)(HIDWORD(wParam) + 24)) & 0xF000) != 0 )
          {
            DWORD1(v7) = 3;
            this[5] = (HWND)1;
            LODWORD(v7) = *(_DWORD *)(HIDWORD(wParam) + 12);
            if ( (unsigned int)SendMessageW(this[2], 0x102Cu, v7, *((LPARAM *)&v7 + 1)) )
              CColumnDlg::_UpdateDlgButtons((CColumnDlg *)this, (const struct tagNMLISTVIEW *)HIDWORD(wParam));
          }
        }
        else if ( *(_DWORD *)(HIDWORD(wParam) + 8) == -3 )
        {
          DWORD1(v7) = 61440;
          LODWORD(v7) = *(_DWORD *)(HIDWORD(wParam) + 12);
          v16 = 61440;
          v15 = (SendMessageW(this[2], 0x102Cu, v7, *((LPARAM *)&v7 + 1)) & 0xFFFFF000) != 4096 ? 4096 : 0x2000;
          HIDWORD(v9) = &v13;
          LODWORD(v9) = *(_DWORD *)(HIDWORD(wParam) + 12);
          SendMessageW(this[2], 0x102Bu, v9, v12);
        }
      }
      return 1;
    case 0x110u:
      CColumnDlg::_OnInitDlg((CColumnDlg *)this);
      return 1;
  }
  if ( a2 != 273 )
    return 0;
  if ( (_WORD)wParam == 1 )
  {
    CColumnDlg::_SaveState((CColumnDlg *)this);
    goto LABEL_23;
  }
  if ( (unsigned __int16)wParam == 2 )
  {
LABEL_23:
    DWORD1(v7) = 1;
    return EndDialog(this[1], *(INT_PTR *)((char *)&v7 + 4));
  }
  switch ( (_WORD)wParam )
  {
    case 0x3EB:
      CColumnDlg::_MoveItem((CColumnDlg *)this, -1);
      goto LABEL_21;
    case 0x3EC:
      CColumnDlg::_MoveItem((CColumnDlg *)this, 1);
      goto LABEL_21;
    case 0x3ED:
      if ( WORD1(wParam) == 768 && !this[7] )
      {
        DWORD1(v7) = 60;
        memset(&v13, 0, *(size_t *)((char *)&v7 + 4));
        v14 = SendMessageW(this[2], 0x1042u, 0LL, *((LPARAM *)&v7 + 1));
        if ( v14 != -1 )
        {
          v13 = 4;
          HIDWORD(v8) = &v13;
          LODWORD(v8) = 0;
          if ( (unsigned int)SendMessageW(this[2], 0x104Bu, v8, v11) )
          {
            v6 = -GetDlgItemInt(this[1], 1005, 0, 0);
            *((_DWORD *)this[3] + 7 * v17 + 5) = v6;
            this[5] = (HWND)1;
          }
        }
      }
      return 1;
  }
  if ( (unsigned __int16)wParam > 0x3EDu && (unsigned __int16)wParam <= 0x3EFu )
  {
    v5 = SendMessageW(this[2], 0x1042u, 0LL, *((LPARAM *)&v7 + 1));
    v16 = 61440;
    v15 = (_WORD)wParam == 1006 ? 0x2000 : 4096;
    SendMessageW(this[2], 0x102Bu, __PAIR64__(&v13, v5), v10);
LABEL_21:
    SetFocus(this[2]);
  }
  return 1;
}
