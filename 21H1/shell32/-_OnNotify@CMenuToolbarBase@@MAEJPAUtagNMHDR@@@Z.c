/*
 * XREFs of ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x698DF240 (-_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CE5320 (-_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?_RefreshTheme@CMenuToolbarBase@@IAEXXZ @ 0x698D0847 (-_RefreshTheme@CMenuToolbarBase@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RetakeCapture@CMBMsgFilter@@QAEXXZ @ 0x69CD59AC (-RetakeCapture@CMBMsgFilter@@QAEXXZ.c)
 *     ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01 (-_CancelMode@CMenuBand@@AAEXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AAEJK@Z @ 0x69CD6A1E (-_SubMenuOnSelect@CMenuBand@@AAEJK@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IAEJIH@Z @ 0x69CDFBA5 (-_DropDownOrExec@CMenuToolbarBase@@IAEJIH@Z.c)
 *     ?_OnDupAccelerator@CMenuToolbarBase@@IAEJPAUtagNMTBDUPACCELERATOR@@@Z @ 0x69CDFF4B (-_OnDupAccelerator@CMenuToolbarBase@@IAEJPAUtagNMTBDUPACCELERATOR@@@Z.c)
 *     ?_OnKey@CMenuToolbarBase@@IAEHHII@Z @ 0x69CE0410 (-_OnKey@CMenuToolbarBase@@IAEHHII@Z.c)
 *     ?_OnWrapAccelerator@CMenuToolbarBase@@IAEJPAUtagNMTBWRAPACCELERATOR@@@Z @ 0x69CE0EA4 (-_OnWrapAccelerator@CMenuToolbarBase@@IAEJPAUtagNMTBWRAPACCELERATOR@@@Z.c)
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IAEJPBUtagNMTBWRAPHOTITEM@@@Z @ 0x69CE0FF5 (-_OnWrapHotItem@CMenuToolbarBase@@IAEJPBUtagNMTBWRAPHOTITEM@@@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IAEHH@Z @ 0x69CE1569 (-_SetTimer@CMenuToolbarBase@@IAEHH@Z.c)
 */

int __thiscall CMenuToolbarBase::_OnNotify(CMenuToolbarBase *this, struct tagNMHDR *a2)
{
  int v3; // ebx
  HWND *v4; // edx
  unsigned int idFrom; // eax
  bool v8; // zf
  struct tagNMHDR *v9; // eax
  int v10; // eax
  unsigned int v11; // ecx
  int v12; // esi
  int v13; // eax
  LRESULT v14; // rax
  UINT v15; // esi
  int v16; // eax
  int v17; // ecx
  int idFrom_high; // eax
  _BYTE v19[12]; // [esp-4h] [ebp-230h]
  UINT_PTR v20; // [esp-4h] [ebp-230h]
  LPARAM v21; // [esp+0h] [ebp-22Ch]
  LPARAM v22; // [esp+0h] [ebp-22Ch]
  struct CMBMsgFilter *wParam; // [esp+Ch] [ebp-220h]
  int wParama; // [esp+Ch] [ebp-220h]
  int v25; // [esp+14h] [ebp-218h] BYREF
  WCHAR pwszSrc[262]; // [esp+18h] [ebp-214h] BYREF

  v25 = 0;
  wParam = GetMessageFilter();
  if ( LODWORD(a2->idFrom) == -22 )
  {
    CMenuToolbarBase::_RefreshTheme(this);
LABEL_7:
    v3 = v25;
    goto LABEL_8;
  }
  if ( LODWORD(a2->idFrom) != -12
    || *(char *)(*((_DWORD *)this + 5) + 168) < 0
    && !(*(int (__thiscall **)(CMenuToolbarBase *, _DWORD, int, int *, struct tagNMHDR *))(*(_DWORD *)this + 48))(
          this,
          HIDWORD(a2[1].idFrom),
          50,
          &v25,
          a2) )
  {
    goto LABEL_7;
  }
  v3 = (*(int (__thiscall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_DWORD *)this + 148))(this, a2);
  v25 = v3;
LABEL_8:
  v4 = (HWND *)wParam;
  if ( !v3 && (*((_BYTE *)wParam + 344) & 0x10) == 0 )
    return LODWORD(a2->idFrom) == -713 && (*(_BYTE *)(*((_DWORD *)this + 5) + 188) & 2) != 0;
  idFrom = a2->idFrom;
  if ( idFrom > 0xFFFFFD3A )
  {
    switch ( idFrom )
    {
      case 0xFFFFFFEC:
        idFrom_high = HIDWORD(a2->idFrom);
        if ( idFrom_high == *((_DWORD *)this + 9) && *((_DWORD *)this + 9) != -1 )
        {
          *(_DWORD *)v19 = 32771;
          KillTimer(*((HWND *)this + 2), *(UINT_PTR *)v19);
          *((_DWORD *)this + 21) |= 0x800u;
          v3 = v25;
          idFrom_high = HIDWORD(a2->idFrom);
        }
        *((_DWORD *)this + 13) = idFrom_high;
        return v3;
      case 0xFFFFFFEE:
        if ( HIDWORD(a2->idFrom) == 32 )
          return 1;
        if ( *(&a2->code + 1) != -1 )
          return v3;
        v17 = *((_DWORD *)this + 5);
        if ( (*(_DWORD *)(v17 + 188) & 0x10000) != 0 )
          return v3;
        CMenuBand::_CancelMode((IUnknown **)v17, 1u);
        break;
      case 0xFFFFFFF0:
        CMBMsgFilter::RetakeCapture((HWND *)wParam);
        break;
      case 0xFFFFFFF1:
        return CMenuToolbarBase::_OnKey(this, (int)a2, HIDWORD(a2->idFrom), (unsigned int)a2);
      case 0xFFFFFFFB:
        *(_DWORD *)v19 = 32771;
        KillTimer(*((HWND *)this + 2), *(UINT_PTR *)v19);
        LODWORD(v20) = 32776;
        KillTimer(*((HWND *)this + 2), v20);
        break;
      case 0xFFFFFFFE:
        v10 = HIDWORD(a2->idFrom);
        v11 = *((_DWORD *)this + 21) & 0xFFFFF7FF;
        wParama = v10;
        *((_DWORD *)this + 21) = v11;
        if ( v10 == -1 )
        {
          CMenuBand::_SubMenuOnSelect(*((struct IUnknown **)this + 5), 2u);
          v12 = *((_DWORD *)this + 5);
          v13 = *(_DWORD *)(v12 + 128);
          if ( v13 )
          {
            SendMessageW(*(HWND *)(v13 + 8), 0x45Eu, 0x20FFFFFFFFuLL, *(LPARAM *)&v19[4]);
            *(_DWORD *)(v12 + 128) = 0;
          }
        }
        else
        {
          if ( v10 == *((_DWORD *)this + 9) )
          {
            CMBMsgFilter::RetakeCapture(v4);
            (*(void (__thiscall **)(CMenuToolbarBase *, _DWORD, int, _DWORD, _DWORD))(*(_DWORD *)this + 48))(
              this,
              *((_DWORD *)this + 9),
              25,
              0,
              0);
            v3 = 1;
            if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
            {
              v14 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x449u, 1uLL, *(LPARAM *)&v19[4]);
              (*(void (__fastcall **)(CMenuToolbarBase *, _DWORD))(*(_DWORD *)this + 120))(this, HIDWORD(v14));
              SendMessageW(*((HWND *)this + 2), 0x449u, 0LL, v21);
              SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFuLL, v22);
            }
            else
            {
              (*(void (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 116))(this, 1);
            }
            *((_DWORD *)this + 21) |= 0x40u;
            CMenuToolbarBase::_SetTimer(this, 32774);
            goto LABEL_61;
          }
          if ( (v11 & 8) != 0 || v10 != *((_DWORD *)this + 13) )
          {
LABEL_61:
            *((_DWORD *)this + 13) = -1;
            return v3;
          }
          CMBMsgFilter::RetakeCapture(v4);
          if ( ((*(int (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 60))(this, wParama) & 8) != 0 )
          {
            if ( *((_DWORD *)this + 14) )
            {
              if ( wParama == *((_DWORD *)this + 12) )
              {
                v15 = GetTickCount() - *((_DWORD *)this + 14);
                if ( v15 < GetDoubleClickTime() )
                {
                  PostMessageW(*((HWND *)this + 2), g_nMBExecute, (unsigned int)wParama, *(LPARAM *)&v19[4]);
                  *((_DWORD *)this + 21) |= 0x40u;
                }
              }
              *((_DWORD *)this + 12) = 0;
              *((_DWORD *)this + 14) = 0;
            }
            else
            {
              *((_DWORD *)this + 14) = GetTickCount();
              *((_DWORD *)this + 12) = wParama;
            }
          }
          v16 = *((_DWORD *)this + 21);
          if ( (v16 & 0x40) == 0 )
          {
            CMenuToolbarBase::_DropDownOrExec(this, wParama, 0);
            v16 = *((_DWORD *)this + 21);
          }
          *((_DWORD *)this + 21) = v16 & 0xFFFFFFBF;
        }
        v3 = 1;
        goto LABEL_61;
      default:
        return v3;
    }
    return v25;
  }
  switch ( idFrom )
  {
    case 0xFFFFFD3A:
      return (*(int (__thiscall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_DWORD *)this + 160))(this, a2);
    case 0xFFFFFD29:
      return 1;
    case 0xFFFFFD2A:
      return CMenuToolbarBase::_OnWrapAccelerator(this, (struct tagNMTBWRAPACCELERATOR *)a2);
    case 0xFFFFFD2B:
      return CMenuToolbarBase::_OnDupAccelerator(this, (struct tagNMTBDUPACCELERATOR *)a2);
    case 0xFFFFFD2C:
      return CMenuToolbarBase::_OnWrapHotItem(this, (const struct tagNMTBWRAPHOTITEM *)a2);
    case 0xFFFFFD31:
      if ( (*((_DWORD *)this + 6) & 0x4000) != 0 )
        return v3;
      if ( !(*(int (__thiscall **)(CMenuToolbarBase *, _DWORD, _DWORD, UINT))(*(_DWORD *)this + 140))(
              this,
              *(&a2->code + 1),
              HIDWORD(a2->idFrom),
              a2->code) )
        return 1;
      v9 = a2;
      goto LABEL_25;
    case 0xFFFFFD32:
      v8 = (*(int (__thiscall **)(CMenuToolbarBase *, _DWORD, WCHAR *, int))(*(_DWORD *)this + 140))(
             this,
             *(&a2->code + 1),
             pwszSrc,
             260) == 0;
      v9 = a2;
      if ( v8 )
      {
        SHUnicodeToAnsi(pwszSrc, (PSTR)HIDWORD(a2->idFrom), a2->code);
        return 1;
      }
LABEL_25:
      HIDWORD(v9->idFrom) = 0;
      return 1;
    case 0xFFFFFD37:
      return (*(int (__thiscall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_DWORD *)this + 152))(this, a2);
  }
  return v3;
}
