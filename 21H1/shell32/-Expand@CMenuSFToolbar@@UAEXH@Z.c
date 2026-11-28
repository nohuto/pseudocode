/*
 * XREFs of ?Expand@CMenuSFToolbar@@UAEXH@Z @ 0x69CE25D0
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IAEXXZ @ 0x69CE549F (-_OnShowComplete@CMenuSFToolbar@@IAEXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?HideTooltip@CMenuBandState@@QAEXH@Z @ 0x69CD5034 (-HideTooltip@CMenuBandState@@QAEXH@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE3B8A (-_AddChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE3C4A (-_AddNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE5B88 (-_RemoveChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE5C4B (-_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MAEXXZ @ 0x69CE5FB0 (-_ToolbarChanged@CMenuSFToolbar@@MAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::Expand(CMenuSFToolbar *this, int a2)
{
  CMenuSFToolbar *v3; // edi
  int v4; // ebx
  int v5; // eax
  int v6; // edi
  int v7; // eax
  int v8; // ecx
  unsigned int v9; // edx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  HWND v13; // [esp-10h] [ebp-3Ch]
  LPARAM v14; // [esp+0h] [ebp-2Ch]
  LPARAM v15; // [esp+0h] [ebp-2Ch]
  LPARAM v16; // [esp+0h] [ebp-2Ch]
  unsigned int v17; // [esp+Ch] [ebp-20h]
  int v18; // [esp+10h] [ebp-1Ch]
  int v19; // [esp+10h] [ebp-1Ch]
  char v20[4]; // [esp+14h] [ebp-18h] BYREF
  unsigned int wParam; // [esp+18h] [ebp-14h]
  unsigned __int8 wParam_4; // [esp+1Ch] [ebp-10h]
  int v23; // [esp+20h] [ebp-Ch]

  if ( (*((_DWORD *)this + 6) & 0x1000) == 0 || (*((_DWORD *)this + 21) & 0x2000) != 0 )
  {
    v3 = (CMenuSFToolbar *)((char *)this - 256);
    CMenuSFToolbar::_RemoveNSSeparator((CMenuSFToolbar *)((char *)this - 256));
    CMenuSFToolbar::_RemoveChevron((CMenuSFToolbar *)((char *)this - 256));
    v4 = 0;
    v5 = SendMessageW((HWND)*((_DWORD *)this - 23), 0x418u, 0LL, v14);
    *((_DWORD *)this + 21) &= ~1u;
    v13 = (HWND)*((_DWORD *)this + 2);
    v18 = v5;
    *((_DWORD *)this + 10) = 0;
    v17 = SendMessageW(v13, 0x447u, 0LL, v15);
    if ( v18 > 0 )
    {
      v6 = v18;
      do
      {
        if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 2), 0x417u, __PAIR64__(v20, v4), v16) )
        {
          v7 = wParam_4;
          v19 = wParam_4;
          if ( v23 )
            v8 = *(_DWORD *)(v23 + 8);
          else
            LOWORD(v8) = 0;
          v9 = wParam;
          if ( (v8 & 0x400) != 0 )
          {
            if ( a2 )
              v7 = wParam_4 & 0xF3 | 4;
            else
              v7 = wParam_4 & 0xF3 | 8;
            *((_DWORD *)this + 21) |= 1u;
          }
          else if ( (v8 & 0x80u) == 0 )
          {
            if ( wParam != *((_DWORD *)this + 9) )
            {
              v7 = wParam_4 & 0xF3 | 4;
              ++*((_DWORD *)this + 10);
            }
          }
          else
          {
            v7 = wParam_4 & 0xF3 | 8;
          }
          if ( v7 != v19 )
            SendMessageW(*((HWND *)this - 23), 0x411u, __PAIR64__(v7, v9), v16);
        }
        ++v4;
      }
      while ( v4 < v6 );
      v3 = (CMenuSFToolbar *)((char *)this - 256);
    }
    if ( (*((_DWORD *)this + 6) & 0x1000) == 0 )
      *(_DWORD *)(*((_DWORD *)this + 5) + 188) ^= (*(_DWORD *)(*((_DWORD *)this + 5) + 188) ^ (((*((_DWORD *)this + 21) & 1) != 0
                                                                                              ? a2
                                                                                              : 0) << 21)) & 0x200000;
    if ( a2 )
    {
      v10 = *(_DWORD *)(*((_DWORD *)this + 5) + 152);
      if ( v10 )
      {
        *(_DWORD *)(v10 + 40) |= 1u;
        CMenuBandState::HideTooltip(*(CMenuBandState **)(*((_DWORD *)this + 5) + 152), 1);
      }
    }
    else
    {
      CMenuSFToolbar::_AddChevron(v3);
    }
    CMenuSFToolbar::_AddNSSeparator(v3);
    if ( (*((_BYTE *)this + 84) & 1) != 0 && (v11 = *(_DWORD *)(*((_DWORD *)this + 5) + 152)) != 0 )
      v12 = *(_DWORD *)(v11 + 40) & 1;
    else
      v12 = 0;
    IUnknown_QueryServiceExec(*(_DWORD *)(*((_DWORD *)this + 5) + 4), &SID_SMenuPopup, &CGID_MENUDESKBAR, 3, v12, 0, 0);
    CMenuSFToolbar::_ToolbarChanged(v3);
    SendMessageW(*((HWND *)this + 2), 0x448u, v17, v16);
    if ( *((_DWORD *)this - 24) )
      UpdateWindow(*((HWND *)this - 24));
    UpdateWindow(*((HWND *)this - 23));
  }
}
