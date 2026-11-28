/*
 * XREFs of ?_UpdateDlgButtons@CColumnDlg@@AAEXPBUtagNMLISTVIEW@@@Z @ 0x69C0D506
 * Callers:
 *     ?DlgProc@CColumnDlg@@AAEHIIJ@Z @ 0x69C0C89E (-DlgProc@CColumnDlg@@AAEHIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CColumnDlg::_UpdateDlgButtons(CColumnDlg *this, const struct tagNMLISTVIEW *a2)
{
  UINT v3; // eax
  unsigned int v4; // ebx
  HWND DlgItem; // eax
  HWND v6; // eax
  BOOL v7; // eax
  HWND v8; // eax
  BOOL v9; // eax
  HWND v10; // eax
  signed int v11; // eax
  int v12; // ecx
  BOOL v13; // esi
  HWND v14; // eax
  HWND v15; // eax
  __int128 v16; // [esp-8h] [ebp-E4h]
  BOOL v17; // [esp-4h] [ebp-E0h]
  BOOL v18; // [esp-4h] [ebp-E0h]
  BOOL v19; // [esp-4h] [ebp-E0h]
  BOOL v20; // [esp-4h] [ebp-E0h]
  int v21; // [esp+Ch] [ebp-D0h]
  int v22; // [esp+14h] [ebp-C8h]
  _DWORD v23[2]; // [esp+18h] [ebp-C4h] BYREF
  _BYTE v24[180]; // [esp+20h] [ebp-BCh] BYREF

  v21 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 1;
  v3 = *(&a2->hdr.code + 1) & 0xF000;
  if ( v3 )
  {
    v4 = v3 == 0x2000;
  }
  else
  {
    DWORD1(v16) = 61440;
    LODWORD(v16) = HIDWORD(a2->hdr.idFrom);
    v4 = ((unsigned int)SendMessageW((HWND)*((_DWORD *)this + 2), 0x102Cu, v16, *((LPARAM *)&v16 + 1)) >> 12) - 1;
  }
  v17 = SHIDWORD(a2->hdr.idFrom) > 0;
  DlgItem = GetDlgItem(*((HWND *)this + 1), 1003);
  EnableWindow(DlgItem, v17);
  v18 = SHIDWORD(a2->hdr.idFrom) < *((_DWORD *)this + 4) - 1;
  v6 = GetDlgItem(*((HWND *)this + 1), 1004);
  EnableWindow(v6, v18);
  v22 = *(_DWORD *)(28 * a2->uChanged + *((_DWORD *)this + 3) + 24) & 8;
  v7 = !v4 && (*(_DWORD *)(28 * a2->uChanged + *((_DWORD *)this + 3) + 24) & 8) == 0;
  v19 = v7;
  v8 = GetDlgItem(*((HWND *)this + 1), 1006);
  EnableWindow(v8, v19);
  v9 = v4 && !v22;
  v20 = v9;
  v10 = GetDlgItem(*((HWND *)this + 1), 1007);
  EnableWindow(v10, v20);
  v11 = *(_DWORD *)(28 * a2->uChanged + *((_DWORD *)this + 3) + 20);
  if ( v11 < 0 )
    v11 = -v11;
  SetDlgItemInt(*((HWND *)this + 1), 1005, v11, 1);
  DWORD1(v16) = 176;
  memset(v24, 0, *(size_t *)((char *)&v16 + 4));
  v12 = *(_DWORD *)this;
  v23[0] = 184;
  v23[1] = 16;
  if ( (*(int (__thiscall **)(_DWORD, int, UINT, _DWORD *))(*(_DWORD *)v12 + 16))(
         *(_DWORD *)(*(_DWORD *)v12 + 16),
         v12,
         *((_DWORD *)this + 3) + 28 * a2->uChanged,
         v23) >= 0 )
  {
    v13 = (v24[0] & 2) == 0;
    v14 = GetDlgItem(*((HWND *)this + 1), 1005);
    EnableWindow(v14, v13);
    v15 = GetDlgItem(*((HWND *)this + 1), 1002);
    EnableWindow(v15, v13);
  }
  *((_DWORD *)this + 7) = v21;
}
