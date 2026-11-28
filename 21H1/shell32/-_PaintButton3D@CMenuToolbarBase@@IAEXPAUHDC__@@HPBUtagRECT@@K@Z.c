/*
 * XREFs of ?_PaintButton3D@CMenuToolbarBase@@IAEXPAUHDC__@@HPBUtagRECT@@K@Z @ 0x69CE10C7
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z @ 0x69CE1730 (-v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

void __thiscall CMenuToolbarBase::_PaintButton3D(
        CMenuToolbarBase *this,
        HDC hdc,
        unsigned int wParam,
        const struct tagRECT *wParam_4,
        __int16 a5)
{
  HDC v6; // esi
  int v7; // eax
  int v8; // eax
  int ButtonCmd; // eax
  CMenuToolbarBase *v10; // edx
  int v11; // eax
  int v12; // eax
  LONG left; // ecx
  CMenuToolbarBase *v14; // eax
  HWND v15; // esi
  int v16; // eax
  __int16 v17; // ax
  int v18; // edx
  LPARAM v19; // [esp+0h] [ebp-3Ch]
  LPARAM v20; // [esp+0h] [ebp-3Ch]
  LPARAM v21; // [esp+0h] [ebp-3Ch]
  HGDIOBJ h; // [esp+Ch] [ebp-30h]
  int v23; // [esp+10h] [ebp-2Ch]
  int v24; // [esp+18h] [ebp-24h]
  int v25; // [esp+1Ch] [ebp-20h]
  int v26; // [esp+1Ch] [ebp-20h]
  CMenuToolbarBase *v27; // [esp+20h] [ebp-1Ch]
  int v28; // [esp+20h] [ebp-1Ch]
  HWND hWnd; // [esp+24h] [ebp-18h]
  HWND hWnda; // [esp+24h] [ebp-18h]
  HWND hWndb; // [esp+24h] [ebp-18h]
  tagRECT Rect; // [esp+28h] [ebp-14h] BYREF

  v6 = hdc;
  v7 = *((_DWORD *)this + 5);
  if ( (*(_DWORD *)(v7 + 188) & 0x200000) != 0 && !*(_DWORD *)(*(_DWORD *)(v7 + 156) + 76) )
  {
    GetClientRect(*((HWND *)this + 2), &Rect);
    h = SelectObject(hdc, *(HGDIOBJ *)(*(_DWORD *)(*((_DWORD *)this + 5) + 156) + 48));
    MoveToEx(hdc, wParam_4->left, wParam_4->top, 0);
    LineTo(hdc, wParam_4->left, wParam_4->bottom);
    if ( (a5 & 0x400) != 0 )
      goto LABEL_31;
    SelectObject(hdc, *(HGDIOBJ *)(*(_DWORD *)(*((_DWORD *)this + 5) + 156) + 52));
    MoveToEx(hdc, wParam_4->right - 1, wParam_4->top, 0);
    LineTo(hdc, wParam_4->right - 1, wParam_4->bottom);
    hWnd = (HWND)*((_DWORD *)this + 2);
    v8 = SendMessageW(hWnd, 0x419u, wParam, v19);
    v24 = v8;
    if ( v8 == -1 )
    {
      v8 = SendMessageW(hWnd, 0x418u, 0LL, v20) - 1;
      v24 = v8;
    }
    if ( v8 < 0 )
      goto LABEL_31;
    v23 = SendMessageW(hWnd, 0x418u, 0LL, v20);
    ButtonCmd = GetButtonCmd(hWnd, v24 + 1);
    v25 = 0;
    v10 = this;
    hWnda = (HWND)ButtonCmd;
    v27 = this;
    if ( v24 + 1 < v23 )
    {
      if ( wParam_4->bottom != Rect.bottom || *(CMenuToolbarBase **)(*((_DWORD *)this + 5) + 124) != this )
      {
LABEL_14:
        if ( (((*(_DWORD *)(*((_DWORD *)this + 5) + 188) & 0x200000) != 0) & (((*(int (__thiscall **)(CMenuToolbarBase *, HWND))(*(_DWORD *)v10 + 60))(
                                                                                 v27,
                                                                                 hWnda) & 0x400) != 0)) != 0
          || v25 )
        {
          left = wParam_4->left;
          if ( v24 != v23 - 1 )
            ++left;
          MoveToEx(hdc, left, wParam_4->bottom - 1, 0);
          LineTo(hdc, wParam_4->right - 1, wParam_4->bottom - 1);
        }
        v26 = 0;
        if ( v24 - 1 >= 0 )
        {
          hWnda = (HWND)GetButtonCmd(*((HWND *)this + 2), v24 - 1);
          v27 = this;
          if ( wParam_4->top != Rect.top || *(CMenuToolbarBase **)(*((_DWORD *)this + 5) + 120) != this )
            goto LABEL_26;
        }
        else
        {
          v14 = *(CMenuToolbarBase **)(*((_DWORD *)this + 5) + 120);
          if ( v14 != this && (*((_DWORD *)v14 + 21) & 0x10000) == 0 )
          {
            v15 = (HWND)*((_DWORD *)v14 + 2);
            v28 = *(_DWORD *)(*((_DWORD *)this + 5) + 120);
            v16 = SendMessageW(v15, 0x418u, 0LL, v21);
            hWndb = (HWND)GetButtonCmd(v15, v16 - 1);
            v17 = (*(int (__thiscall **)(int, HWND))(*(_DWORD *)v28 + 60))(v28, hWndb);
LABEL_27:
            v18 = *((_DWORD *)this + 5);
            if ( (*(_DWORD *)(v18 + 188) & 0x200000) != 0 && (v17 & 0x400) != 0 || v26 )
            {
              v6 = hdc;
              SelectObject(hdc, *(HGDIOBJ *)(*(_DWORD *)(v18 + 156) + 48));
              MoveToEx(hdc, wParam_4->left, wParam_4->top, 0);
              LineTo(hdc, wParam_4->right - 1, wParam_4->top);
            }
            else
            {
              v6 = hdc;
            }
LABEL_31:
            SelectObject(v6, h);
            return;
          }
        }
        v26 = 1;
LABEL_26:
        v17 = (*(int (__thiscall **)(CMenuToolbarBase *, HWND))(*(_DWORD *)v27 + 60))(v27, hWnda);
        goto LABEL_27;
      }
    }
    else
    {
      v11 = *(_DWORD *)(*((_DWORD *)this + 5) + 124);
      if ( (CMenuToolbarBase *)v11 != this && (*(_DWORD *)(v11 + 84) & 0x10000) == 0 )
      {
        v27 = *(CMenuToolbarBase **)(*((_DWORD *)this + 5) + 124);
        v12 = GetButtonCmd(*(HWND *)(v11 + 8), 0);
        v10 = v27;
        hWnda = (HWND)v12;
        goto LABEL_14;
      }
    }
    v25 = 1;
    goto LABEL_14;
  }
}
