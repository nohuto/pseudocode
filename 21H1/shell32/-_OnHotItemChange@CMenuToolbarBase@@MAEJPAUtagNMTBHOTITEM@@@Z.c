/*
 * XREFs of ?_OnHotItemChange@CMenuToolbarBase@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CE0000
 * Callers:
 *     ?_OnHotItemChange@CMenuStaticToolbar@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CE7960 (-_OnHotItemChange@CMenuStaticToolbar@@MAEJPAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QAEXH@Z @ 0x69CD5034 (-HideTooltip@CMenuBandState@@QAEXH@Z.c)
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QAEXHHH@Z @ 0x69CDF477 (-PostPopup@CMenuToolbarBase@@QAEXHHH@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IAEXE@Z @ 0x69CDFCEF (-_FireEvent@CMenuToolbarBase@@IAEXE@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IAEHH@Z @ 0x69CDFE06 (-_HandleObscuredItem@CMenuToolbarBase@@IAEHH@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IAEHH@Z @ 0x69CE1569 (-_SetTimer@CMenuToolbarBase@@IAEHH@Z.c)
 */

int __thiscall CMenuToolbarBase::_OnHotItemChange(CMenuToolbarBase *this, struct tagNMTBHOTITEM *a2)
{
  int v3; // esi
  int v4; // edx
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  CMenuBandState *v9; // ecx
  int v10; // eax
  CMenuBandState *code; // ecx
  int v12; // ecx
  CMenuBandState *v13; // ecx
  unsigned int v14; // eax
  char v15; // al
  char v16; // si
  int v17; // esi
  int v18; // eax
  CMenuBandState *v19; // ecx
  _BYTE v21[12]; // [esp-4h] [ebp-14h]
  UINT_PTR v22; // [esp-4h] [ebp-14h]
  UINT_PTR v23; // [esp-4h] [ebp-14h]
  UINT_PTR v24; // [esp-4h] [ebp-14h]
  UINT_PTR v25; // [esp-4h] [ebp-14h]

  v3 = 0;
  v4 = *((_DWORD *)this + 5);
  if ( (*(_DWORD *)(v4 + 168) & 0x40000) != 0 )
  {
    v5 = *(&a2->hdr.code + 1);
    if ( (v5 & 0x10) != 0 )
    {
      v6 = *((_DWORD *)this + 21);
      if ( (v6 & 8) == 0 || a2->hdr.code )
      {
        *((_DWORD *)this + 21) = v6 | 0x80000;
        v5 = *(&a2->hdr.code + 1);
      }
    }
    if ( (v5 & 0x20) != 0 )
      *((_DWORD *)this + 21) &= ~0x80000u;
  }
  v7 = *(_DWORD *)(v4 + 188);
  if ( (v7 & 2) != 0 && (v7 & 0x20000) != 0 && (*((_DWORD *)this + 21) & 0x800) == 0 )
  {
    *(_DWORD *)v21 = 32771;
    KillTimer(*((HWND *)this + 2), *(UINT_PTR *)v21);
    LODWORD(v22) = 32779;
    KillTimer(*((HWND *)this + 2), v22);
    LODWORD(v23) = 32777;
    KillTimer(*((HWND *)this + 2), v23);
    v8 = *(&a2->hdr.code + 1);
    if ( (v8 & 0x20) == 0 )
    {
      CMenuBand::SetTracked(*((CMenuBand **)this + 5), (HWND *)this);
      v9 = *(CMenuBandState **)(*((_DWORD *)this + 5) + 152);
      if ( v9 )
        CMenuBandState::HideTooltip(v9, 0);
      CMenuToolbarBase::_SetTimer(this, 32779);
      v8 = *(&a2->hdr.code + 1);
      if ( (v8 & 0x20) == 0 )
      {
        v10 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x419u, a2->hdr.code, *(LPARAM *)&v21[4]);
        NotifyWinEvent(
          0x8005u,
          *((HWND *)this + 2),
          -4,
          (v10 + 1) | ((*((_DWORD *)this + 6) & 0x10000000) != 0 ? 0x80000000 : 0));
        v8 = *(&a2->hdr.code + 1);
      }
    }
    if ( (v8 & 4) != 0 )
    {
      *(_DWORD *)v21 = 32769;
      KillTimer(*((HWND *)this + 2), *(UINT_PTR *)v21);
      *((_DWORD *)this + 8) = -1;
      LODWORD(v24) = 32776;
      KillTimer(*((HWND *)this + 2), v24);
      goto LABEL_68;
    }
    if ( (v8 & 2) != 0 )
    {
      *(_DWORD *)v21 = 32769;
      KillTimer(*((HWND *)this + 2), *(UINT_PTR *)v21);
      *((_DWORD *)this + 8) = -1;
      LODWORD(v25) = 32776;
      KillTimer(*((HWND *)this + 2), v25);
      if ( (*((_BYTE *)this + 84) & 2) != 0 || !CMenuToolbarBase::_HandleObscuredItem(this, a2->hdr.code) )
      {
        (*(void (__thiscall **)(CMenuToolbarBase *, UINT, _DWORD))(*(_DWORD *)this + 24))(this, a2->hdr.code, 0);
        if ( (*((_BYTE *)this + 84) & 1) == 0 || (v12 = *((_DWORD *)this + 9), a2->hdr.code != v12) )
        {
          v3 = 0;
          goto LABEL_26;
        }
        (*(void (__thiscall **)(CMenuToolbarBase *, int, int, _DWORD, _DWORD))(*(_DWORD *)this + 48))(
          this,
          v12,
          25,
          0,
          0);
        (*(void (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 116))(this, 1);
      }
      v3 = 1;
LABEL_26:
      v13 = *(CMenuBandState **)(*((_DWORD *)this + 5) + 152);
      if ( v13 )
        CMenuBandState::HideTooltip(v13, 0);
      CMenuToolbarBase::_SetTimer(this, 32779);
      goto LABEL_68;
    }
    if ( (v8 & 0x20) != 0 )
    {
      (*(void (__thiscall **)(CMenuToolbarBase *, _DWORD, int))(*(_DWORD *)this + 24))(this, HIDWORD(a2->hdr.idFrom), 1);
      if ( *((_DWORD *)this + 8) != -1 && (*((_BYTE *)this + 84) & 0x20) == 0 )
      {
        *(_DWORD *)v21 = 32769;
        KillTimer(*((HWND *)this + 2), *(UINT_PTR *)v21);
        *((_DWORD *)this + 8) = -1;
      }
      code = *(CMenuBandState **)(*((_DWORD *)this + 5) + 152);
      if ( code )
        CMenuBandState::HideTooltip(code, 0);
    }
    else
    {
      code = (CMenuBandState *)a2->hdr.code;
      if ( code == *(CMenuBandState **)(*((_DWORD *)this + 5) + 76) && *((_DWORD *)this + 8) == -1 )
      {
LABEL_68:
        if ( (*(_BYTE *)(&a2->hdr.code + 1) & 0x20) == 0 )
          IUnknown_OnSelect(
            5,
            *(IUnknown **)(*((_DWORD *)this + 5) + 4),
            (struct IUnknown *)code,
            *(unsigned int *)&v21[4],
            *(const struct _GUID **)&v21[8]);
        return v3;
      }
      if ( (*((_BYTE *)this + 84) & 2) != 0 )
      {
        if ( (*((_BYTE *)this + 84) & 0x20) != 0 )
          goto LABEL_68;
        (*(void (__thiscall **)(CMenuToolbarBase *, CMenuBandState *, _DWORD))(*(_DWORD *)this + 24))(this, code, 0);
        if ( *((_DWORD *)this + 8) != -1 )
        {
          *(_DWORD *)v21 = 32769;
          KillTimer(*((HWND *)this + 2), *(UINT_PTR *)v21);
          *((_DWORD *)this + 8) = -1;
        }
        v15 = (*(int (__thiscall **)(CMenuToolbarBase *, UINT))(*(_DWORD *)this + 60))(this, a2->hdr.code);
        *(_DWORD *)v21 = 32776;
        v16 = v15;
        KillTimer(*((HWND *)this + 2), *(UINT_PTR *)v21);
        v17 = v16 & 8;
        if ( !v17 )
        {
          CMenuToolbarBase::_SetTimer(this, 32776);
          CMenuToolbarBase::_FireEvent(this, (int)a2, 0, 1u);
        }
        if ( (*(_BYTE *)(&a2->hdr.code + 1) & 1) != 0 )
        {
          v18 = *((_DWORD *)this + 5);
          code = (CMenuBandState *)a2->hdr.code;
          if ( *(CMenuBandState **)(v18 + 76) != code )
          {
            if ( v17 || (*(_BYTE *)(v18 + 188) & 0x10) != 0 )
            {
              if ( *((_DWORD *)this + 10) != 1
                || (*((_BYTE *)this + 84) & 1) != 0 && (*(_DWORD *)(v18 + 188) & 0x200000) != 0
                || !v17 )
              {
                if ( CMenuToolbarBase::_SetTimer(this, 32769) )
                {
                  if ( ((*(int (__thiscall **)(CMenuToolbarBase *, UINT))(*(_DWORD *)this + 60))(this, a2->hdr.code) & 8) != 0 )
                    *((_DWORD *)this + 8) = a2->hdr.code;
                  else
                    *((_DWORD *)this + 8) = -1;
                }
              }
              else
              {
                CMenuToolbarBase::PostPopup((struct IUnknown **)this, (int)code, 0, 0);
              }
            }
            if ( (*((_BYTE *)this + 84) & 1) != 0 && a2->hdr.code == *((_DWORD *)this + 9) )
              CMenuToolbarBase::_SetTimer(this, 32771);
            v19 = *(CMenuBandState **)(*((_DWORD *)this + 5) + 152);
            if ( v19 )
              CMenuBandState::HideTooltip(v19, 0);
            CMenuToolbarBase::_SetTimer(this, 32779);
          }
        }
      }
      else
      {
        if ( CMenuToolbarBase::_HandleObscuredItem(this, a2->hdr.code) )
        {
          v3 = 1;
          goto LABEL_68;
        }
        v14 = *(_DWORD *)(*((_DWORD *)this + 5) + 188);
        if ( (v14 & 0x10) != 0 )
        {
          CMenuToolbarBase::PostPopup((struct IUnknown **)this, a2->hdr.code, 0, (v14 >> 10) & 1);
          goto LABEL_68;
        }
        (*(void (__thiscall **)(CMenuToolbarBase *, UINT, _DWORD))(*(_DWORD *)this + 24))(this, a2->hdr.code, 0);
      }
    }
    v3 = 0;
    goto LABEL_68;
  }
  return v3;
}
