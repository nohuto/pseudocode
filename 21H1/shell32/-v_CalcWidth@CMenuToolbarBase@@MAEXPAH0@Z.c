/*
 * XREFs of ?v_CalcWidth@CMenuToolbarBase@@MAEXPAH0@Z @ 0x698CFE20
 * Callers:
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z @ 0x698CFD70 (-v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z.c)
 *     ?v_CalcWidth@CMenuSFToolbar@@MAEXPAH0@Z @ 0x69CE6130 (-v_CalcWidth@CMenuSFToolbar@@MAEXPAH0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     _ImageList_GetIconSize@12 @ 0x69CEE50F (_ImageList_GetIconSize@12.c)
 */

void __thiscall CMenuToolbarBase::v_CalcWidth(CMenuToolbarBase *this, int *a2, int *a3)
{
  int *v3; // edi
  CMenuToolbarBase *v4; // esi
  HGDIOBJ v5; // ebx
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  HDC DC; // eax
  int ButtonCmd; // eax
  int v11; // edi
  __int16 v12; // ax
  UINT v13; // edi
  struct _IMAGELIST *v14; // eax
  HGDIOBJ v15; // edi
  int v16; // eax
  HWND v17; // [esp-10h] [ebp-290h]
  LPARAM v18; // [esp+0h] [ebp-280h]
  LPARAM v19; // [esp+0h] [ebp-280h]
  HDC StackCookie_4; // [esp+10h] [ebp-270h]
  LONG right; // [esp+14h] [ebp-26Ch]
  int v23; // [esp+18h] [ebp-268h]
  int v24; // [esp+20h] [ebp-260h]
  int v25; // [esp+28h] [ebp-258h]
  _DWORD v26[8]; // [esp+2Ch] [ebp-254h] BYREF
  HGDIOBJ h; // [esp+4Ch] [ebp-234h] BYREF
  tagRECT rc; // [esp+50h] [ebp-230h] BYREF
  _DWORD pvParam[2]; // [esp+60h] [ebp-220h] BYREF
  int v30; // [esp+68h] [ebp-218h]
  int v31; // [esp+6Ch] [ebp-214h]
  WCHAR chText[262]; // [esp+70h] [ebp-210h] BYREF

  v3 = a2;
  v4 = this;
  v5 = 0;
  v6 = *a2;
  *a2 = 0;
  *a3 = 0;
  v25 = v6;
  if ( (*((_BYTE *)v4 + 84) & 2) != 0 )
  {
    v8 = *(_DWORD *)(*((_DWORD *)v4 + 5) + 156);
    if ( v8 )
    {
      if ( *(_DWORD *)(v8 + 32) )
      {
        right = 0;
        DC = GetDC(*((HWND *)v4 + 2));
        StackCookie_4 = DC;
        if ( DC )
        {
          h = SelectObject(DC, *(HGDIOBJ *)(*(_DWORD *)(*((_DWORD *)v4 + 5) + 156) + 32));
          if ( h )
          {
            v24 = SendMessageW((HWND)*((_DWORD *)v4 + 2), 0x418u, 0LL, v18);
            v23 = 0;
            if ( v24 > 0 )
            {
              do
              {
                ButtonCmd = GetButtonCmd((HWND)v18, SHIDWORD(v18));
                v11 = ButtonCmd;
                if ( *((_DWORD *)v4 + 9) != ButtonCmd )
                {
                  if ( (*(_DWORD *)(*((_DWORD *)v4 + 5) + 188) & 0x200000) != 0
                    || (v12 = (*(int (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)v4 + 60))(this, ButtonCmd),
                        v4 = this,
                        (v12 & 0x400) == 0) )
                  {
                    memset(&v26[2], 0, 16);
                    v26[6] = chText;
                    v17 = (HWND)*((_DWORD *)v4 + 2);
                    v26[0] = 32;
                    v26[1] = 2;
                    v26[7] = 260;
                    if ( (int)SendMessageW(v17, 0x43Fu, __PAIR64__(v26, v11), v18) >= 0 )
                    {
                      memset(&rc, 0, sizeof(rc));
                      v13 = 1060;
                      if ( (*(int (__thiscall **)(CMenuToolbarBase *))(*(_DWORD *)v4 + 124))(this) )
                        v13 = 3108;
                      DrawTextW(StackCookie_4, chText, -1, &rc, v13);
                      v4 = this;
                      if ( rc.right > right )
                        right = rc.right;
                    }
                  }
                }
                ++v23;
              }
              while ( v23 < v24 );
              v3 = a2;
            }
            SelectObject(StackCookie_4, h);
          }
          ReleaseDC(*((HWND *)v4 + 2), StackCookie_4);
        }
        v14 = (struct _IMAGELIST *)SendMessageW((HWND)*((_DWORD *)v4 + 2), 0x431u, 0LL, v18);
        if ( v14 )
        {
          h = 0;
          ImageList_GetIconSize(v14, v3, (int *)&h);
          if ( *((_DWORD *)v4 + 7) == 1 )
          {
            SendMessageW(*((HWND *)v4 + 2), 0x457u, 0x4000400000000uLL, v19);
            *v3 += 3 * GetSystemMetrics(45);
          }
          else
          {
            SendMessageW(*((HWND *)v4 + 2), 0x457u, 0x400000000uLL, v19);
            *v3 += 10;
          }
        }
        pvParam[0] = 0;
        pvParam[1] = 0;
        v30 = 0;
        v31 = 0;
        v15 = (HGDIOBJ)(right
                      + *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v4 + 5) + 156) + 8)
                      + *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v4 + 5) + 156) + 12));
        h = v15;
        if ( SystemParametersInfoA(0x30u, 0, pvParam, 0) )
          v5 = (HGDIOBJ)((v30 - pvParam[0]) / 3);
        if ( (int)v15 < (int)v5 )
          v5 = h;
        v3 = a2;
        v16 = (int)v5 + *a2 + 8;
        *a2 = v16;
        *a3 = v16;
        v6 = v25;
      }
    }
  }
  v7 = *v3;
  if ( *v3 <= *((_DWORD *)v4 + 16) )
    v7 = *((_DWORD *)v4 + 16);
  if ( v7 <= v6 )
    v7 = v6;
  *v3 = v7;
}
