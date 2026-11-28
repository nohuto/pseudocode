/*
 * XREFs of ?GetBandInfo@CMenuBand@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x698CEE00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AAEHXZ @ 0x698CEF1D (-_CanAutoExpand@CMenuBand@@AAEHXZ.c)
 *     ?ShowDW@CMenuBand@@UAGJH@Z @ 0x698CF0E0 (-ShowDW@CMenuBand@@UAGJH@Z.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateButtons@CMenuBand@@AAEXH@Z @ 0x69CD6BCE (-_UpdateButtons@CMenuBand@@AAEXH@Z.c)
 */

int __stdcall CMenuBand::GetBandInfo(CMenuBand *this, unsigned int a2, unsigned int a3, struct DESKBANDINFO *a4)
{
  CMenuBand *v4; // esi
  int y; // eax
  int v7; // eax
  int v8; // eax
  int SystemMetrics; // eax
  LONG v10; // ecx
  LONG v11; // eax
  int v12; // eax
  WPARAM v13; // [esp-8h] [ebp-40h]
  WPARAM v14; // [esp-8h] [ebp-40h]
  WPARAM v15; // [esp-8h] [ebp-40h]
  LPARAM v16; // [esp+0h] [ebp-38h]
  LPARAM v17; // [esp+0h] [ebp-38h]
  HWND hWnd; // [esp+14h] [ebp-24h]
  int v19; // [esp+18h] [ebp-20h]
  LONG v20; // [esp+1Ch] [ebp-1Ch] BYREF
  LONG v21; // [esp+20h] [ebp-18h]
  _DWORD v22[4]; // [esp+24h] [ebp-14h] BYREF

  v4 = this;
  *((_DWORD *)this + 10) = a2;
  a4->dwMask &= ~0x10u;
  a4->dwModeFlags = 128;
  if ( CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 8))
    && (*((_BYTE *)this + 184) & 1) == 0
    && (*((_BYTE *)this + 180) & 1) != 0 )
  {
    a4->ptMaxSize.x = 0;
    a4->ptMaxSize.y = 0;
  }
  else
  {
    if ( !*((_DWORD *)this + 28) )
      return 0;
    v7 = *((_DWORD *)this + 45);
    if ( (v7 & 0x80000) != 0 )
    {
      CMenuBand::_UpdateButtons((CMenuBand *)((char *)this - 8), 0);
      v7 = *((_DWORD *)this + 45);
    }
    if ( (v7 & 0x10000) == 0 )
    {
      hWnd = *(HWND *)(*((_DWORD *)this + 28) + 8);
      CMenuBand::ShowDW(this, 1);
      HIDWORD(v13) = &v20;
      LODWORD(v13) = 0;
      if ( (unsigned int)SendMessageW(hWnd, 0x453u, v13, v16) )
      {
        a4->ptActual.y = v21;
        HIDWORD(v14) = &a4->ptActual;
        LODWORD(v14) = 0;
        SendMessageW(hWnd, 0x463u, v14, v17);
      }
      HIDWORD(v15) = v22;
      LODWORD(v15) = 0;
      if ( !(unsigned int)SendMessageW(hWnd, 0x41Du, v15, v17) )
      {
        a4->ptMinSize.y = 0;
        a4->ptMinSize.x = 0;
        return 0;
      }
      a4->ptMinSize.x = v22[2] - v22[0];
      y = v22[3] - v22[1];
      goto LABEL_6;
    }
    a4->ptMaxSize.y = 0;
    a4->ptMaxSize.x = 0;
    v8 = *((_DWORD *)this + 26);
    v20 = 0;
    v21 = 0;
    v19 = 1;
    if ( v8 )
    {
      (*(void (__thiscall **)(int, LONG *))(*(_DWORD *)v8 + 92))(v8, &v20);
      SystemMetrics = GetSystemMetrics(1);
      v10 = v21;
      if ( v21 > 3 * SystemMetrics / 4 )
      {
        CMenuBand::Exec((CMenuBand *)((char *)this + 12), &CLSID_MenuBand, 0x10u, 1u, 0, 0);
        v20 = 0;
        v21 = 0;
        (*(void (__thiscall **)(_DWORD, LONG *))(**((_DWORD **)this + 26) + 92))(*((_DWORD *)this + 26), &v20);
        v10 = v21;
      }
      v11 = v20;
      v4 = this;
      a4->ptMaxSize.y = v10;
      a4->ptMaxSize.x = v11;
    }
    v12 = *((_DWORD *)v4 + 27);
    if ( v12 )
    {
      (*(void (__thiscall **)(int, LONG *))(*(_DWORD *)v12 + 92))(v12, &v20);
      CMenuBand::_UpdateButtons((CMenuBand *)((char *)this - 8), 1);
      if ( !*((_DWORD *)this + 26) || (*((_DWORD *)this + 45) & 0x200000) != 0 )
        v19 = 0;
      a4->ptMaxSize.y += v19 + v21;
      a4->ptMaxSize.x = v20;
    }
  }
  a4->ptMinSize.x = a4->ptMaxSize.x;
  y = a4->ptMaxSize.y;
LABEL_6:
  a4->ptMinSize.y = y;
  return 0;
}
