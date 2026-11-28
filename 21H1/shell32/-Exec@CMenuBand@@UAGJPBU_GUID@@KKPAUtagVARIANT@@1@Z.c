/*
 * XREFs of ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940
 * Callers:
 *     ?_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z @ 0x698CE955 (-_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z.c)
 *     ?GetBandInfo@CMenuBand@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x698CEE00 (-GetBandInfo@CMenuBand@@UAGJKKPAUDESKBANDINFO@@@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SGJHIJ@Z @ 0x69CD4B20 (-GetMsgHook@CMBMsgFilter@@SGJHIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z @ 0x698CEA18 (-GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?PutTipOnTop@CMenuBandState@@QAEXXZ @ 0x698D033D (-PutTipOnTop@CMenuBandState@@QAEXXZ.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QAEXPAVCMenuBandMetrics@@@Z @ 0x698D05D3 (-SetMenuBandMetrics@CMenuToolbarBase@@QAEXPAVCMenuBandMetrics@@@Z.c)
 *     ??1CMenuBandMetrics@@AAE@XZ @ 0x698D0F3A (--1CMenuBandMetrics@@AAE@XZ.c)
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     ?GetWindow@CMenuBand@@UAGJPAPAUHWND__@@@Z @ 0x698F94D0 (-GetWindow@CMenuBand@@UAGJPAPAUHWND__@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?HasWindowTopmostOwner@@YGHPAUHWND__@@@Z @ 0x69CD5009 (-HasWindowTopmostOwner@@YGHPAUHWND__@@@Z.c)
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?InvalidateItem@CMenuBand@@UAGJPAUtagSMDATA@@K@Z @ 0x69CD50F0 (-InvalidateItem@CMenuBand@@UAGJPAUtagSMDATA@@K@Z.c)
 *     ?QueryInterface@CMenuBandMetrics@@UAGJABU_GUID@@PAPAX@Z @ 0x69CD5930 (-QueryInterface@CMenuBandMetrics@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QAEXXZ @ 0x69CD59AC (-RetakeCapture@CMBMsgFilter@@QAEXXZ.c)
 *     ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01 (-_CancelMode@CMenuBand@@AAEXK@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QAEXHH@Z @ 0x69CDF1BE (-PopupHelper@CMenuToolbarBase@@QAEXHH@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QAEHHHHK@Z @ 0x69CDF54E (-SetHotItem@CMenuToolbarBase@@QAEHHHHK@Z.c)
 */

int __stdcall CMenuBand::Exec(
        CMenuBand *this,
        struct _GUID *a2,
        unsigned int a3,
        int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v6; // eax
  struct tagVARIANT *v7; // ecx
  LONG v8; // edi
  int v9; // eax
  BOOL v10; // edx
  int v11; // esi
  HWND v13; // eax
  struct CMenuBandMetrics **v15; // edi
  CMenuToolbarBase *v16; // ecx
  CMenuToolbarBase *v17; // ecx
  CMBMsgFilter *MessageFilter; // eax
  unsigned int v19; // eax
  CMenuBandState *v20; // ecx
  HWND WorkerWindow; // esi
  int v22; // eax
  HWND *v23; // ecx
  int v24; // eax
  int v25; // esi
  int v26; // ecx
  int v27; // edx
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // edi
  int v32; // edi
  int v33; // ecx
  void *v34; // esi
  HWND ButtonCmd; // eax
  int v36; // ecx
  void *v37; // esi
  char v38; // al
  int v39; // ecx
  int v40; // edi
  int v41; // edx
  int v42; // edi
  int v43; // edi
  CMenuBandState *v44; // ecx
  int v45; // edi
  int v46; // edi
  int v47; // eax
  int v48; // ecx
  struct tagVARIANT *v49; // edi
  int v50; // edi
  struct IUnknown *v51; // ecx
  const struct _GUID *v52; // [esp+0h] [ebp-28h]
  const struct _GUID *v53; // [esp+0h] [ebp-28h]
  LPARAM v54; // [esp+0h] [ebp-28h]
  const struct _GUID *v55; // [esp+4h] [ebp-24h]
  const struct _GUID *v56; // [esp+4h] [ebp-24h]
  int v57; // [esp+10h] [ebp-18h]
  BOOL v58; // [esp+10h] [ebp-18h]
  HWND hWnd; // [esp+18h] [ebp-10h] BYREF
  void *ppvOut[2]; // [esp+1Ch] [ebp-Ch] BYREF

  v6 = *((_DWORD *)this + 42);
  hWnd = (HWND)a2;
  ppvOut[0] = a5;
  v57 = v6;
  if ( (v6 & 0x40000) == 0 )
  {
    if ( !a2 )
      return -2147221244;
    if ( IsEqualGUID(v52, v55) )
    {
      if ( a3 == 1 )
      {
        if ( a6 )
        {
          v7 = a6;
          v8 = 0;
          a6->vt = 3;
          if ( (*((_BYTE *)this + 168) & 1) != 0 )
          {
            v9 = 1;
          }
          else
          {
            ppvOut[0] = 0;
            if ( IUnknown_QueryService(
                   *((IUnknown **)this - 4),
                   (const GUID *const)&SID_SMenuPopup,
                   &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                   ppvOut) < 0 )
            {
              v7 = a6;
              goto LABEL_13;
            }
            v58 = (int)IUnknown_Exec(ppvOut[0], hWnd, 1, a4, a5, a6) < 0;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 8))(
              *(_DWORD *)(*(_DWORD *)ppvOut[0] + 8),
              ppvOut[0]);
            v7 = a6;
            v9 = v58;
          }
          if ( v9 )
          {
LABEL_18:
            if ( (*((_DWORD *)this + 42) & 0x10000) != 0 )
            {
              if ( CMenuBand::GetWindow((CMenuBand *)((char *)this - 12), &hWnd) < 0
                || (v11 = GetSystemMetrics(40) != 0, (GetWindowLongW(hWnd, -20) & 0x400000) == v11) )
              {
                v8 = 2;
              }
              a6->lVal = v8;
            }
            else
            {
              v7->lVal = 3;
            }
            return 0;
          }
LABEL_13:
          v10 = v7->lVal == 2 || !v7->lVal;
          if ( (*((_WORD *)this + 85) & 1) == v10 )
            return 0;
          goto LABEL_18;
        }
        return 0;
      }
      return -2147221244;
    }
    if ( !IsEqualGUID(v53, v56) )
      return -2147221244;
    if ( a3 > 0x10000000 )
      return 0;
    if ( a3 == 0x10000000 )
    {
      CMenuBand::InvalidateItem((CMenuBand *)((char *)this + 40), 0, 1u);
      return 0;
    }
    switch ( a3 )
    {
      case 1u:
        if ( !a6 )
          return -2147024809;
        if ( !*((_DWORD *)this + 34) )
          return -2147467259;
        a6->vt = 13;
        CMenuBandMetrics::QueryInterface(
          *((CMenuBandMetrics **)this + 34),
          &_GUID_00000000_0000_0000_c000_000000000046,
          &a6->byref);
        return 0;
      case 2u:
        MessageFilter = GetMessageFilter();
        CMBMsgFilter::RetakeCapture(MessageFilter);
        return 0;
      case 3u:
        v19 = v57 & 0xFFFFFDFF | (a4 != 0 ? 0x200 : 0);
        goto LABEL_45;
      case 5u:
        v22 = a4;
        if ( a5 && a5->vt == 3 )
        {
          *((_DWORD *)this + 15) = a5->lVal;
          *((_DWORD *)this + 42) = v57 | 0x1000000;
          v22 = a4;
        }
        v23 = (HWND *)*((_DWORD *)this + 25);
        hWnd = (HWND)v23;
        if ( v23 )
        {
          if ( v22 == -1 )
          {
            v24 = *((_DWORD *)this + 27);
            if ( v24 )
            {
              SendMessageW(*(HWND *)(v24 + 8), 0x45Eu, 0x20FFFFFFFFuLL, v54);
              *((_DWORD *)this + 27) = 0;
            }
          }
          else
          {
            v25 = 1;
            if ( v22 == -2 )
            {
              v23 = (HWND *)*((_DWORD *)this + 26);
              hWnd = (HWND)v23;
            }
            CMenuBand::SetTracked((CMenuBand *)((char *)this - 20), v23);
            CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 27), 1, a4, v26, 0);
            v27 = *((_DWORD *)this + 27);
            if ( v27 )
            {
              v28 = a4;
              if ( a4 == -2 )
              {
                v25 = 0;
                v29 = SendMessageW((HWND)*((_DWORD *)hWnd + 2), 0x418u, 0LL, v54);
                v27 = *((_DWORD *)this + 27);
                v28 = v29 - 1;
              }
              NotifyWinEvent(0x8005u, *(HWND *)(v27 + 8), -4, (v28 + 1) | (v25 << 31));
            }
          }
        }
        return 0;
      case 6u:
        if ( !a5 )
          return 0;
        if ( a5->vt != 3 )
          return 0;
        v31 = *((_DWORD *)this + 26);
        if ( v31 )
        {
          if ( (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v31 + 28))(*((_DWORD *)this + 26)) )
            return 0;
        }
        v32 = *((_DWORD *)this + 25);
        if ( v32 )
        {
          if ( (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v32 + 28))(*((_DWORD *)this + 25)) )
            return 0;
        }
        if ( !*((_DWORD *)this + 27) )
          CMenuBand::SetTracked((CMenuBand *)((char *)this - 20), *((HWND **)this + 25));
        if ( (*((_DWORD *)this + 42) & 0x20000) == 0 )
          return 0;
        v33 = *((_DWORD *)this + 27);
        if ( !v33 )
          return 0;
        if ( (a4 & 4) != 0 )
        {
          v34 = (void *)*((_DWORD *)ppvOut[0] + 2);
          ButtonCmd = (HWND)GetButtonCmd((HWND)v54, SHIDWORD(v54));
        }
        else
        {
          v37 = ppvOut[0];
          ppvOut[0] = (void *)SendMessageW((HWND)*(_DWORD *)(v33 + 8), 0x419u, *((unsigned int *)ppvOut[0] + 2), v54);
          ButtonCmd = (HWND)*((_DWORD *)v37 + 2);
          v34 = ppvOut[0];
        }
        hWnd = ButtonCmd;
        v38 = a4;
        if ( (a4 & 1) == 0 )
          goto LABEL_82;
        CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 27), 1, (int)v34, v36, 0);
        v39 = *((_DWORD *)this + 27);
        if ( v39 )
        {
          NotifyWinEvent(0x8005u, *(HWND *)(v39 + 8), -4, ((unsigned int)v34 + 1) | 0x80000000);
          v38 = a4;
LABEL_82:
          CMenuToolbarBase::PopupHelper(*((CMenuToolbarBase **)this + 27), (int)hWnd, v38 & 2);
        }
        return 0;
      case 7u:
        v20 = (CMenuBandState *)*((_DWORD *)this + 33);
        *((_DWORD *)this + 42) = v57 & 0xFFFFEFFF;
        WorkerWindow = CMenuBandState::GetWorkerWindow(v20, 0);
        if ( WorkerWindow && !HasWindowTopmostOwner((HWND)v54) )
          SetWindowPos(WorkerWindow, (HWND)0xFFFFFFFE, 0, 0, 0, 0, 0x13u);
        return 0;
      case 8u:
        v19 = v57 | 0x1000;
        goto LABEL_45;
      case 9u:
        v19 = v57 & 0xFFFFEFFF;
LABEL_45:
        *((_DWORD *)this + 42) = v19;
        return 0;
      case 0xAu:
        if ( a6 )
        {
          a6->vt = 11;
          a6->iVal = -((*((_DWORD *)this + 42) & 0x10000) != 0);
        }
        return 0;
      case 0x10u:
        v40 = *((_DWORD *)this + 25);
        v41 = a4;
        *((_DWORD *)this + 38) = a4;
        if ( v40 )
        {
          (*(void (__thiscall **)(int, int, int))(*(_DWORD *)v40 + 36))(v40, a4, 1);
          v41 = a4;
        }
        v42 = *((_DWORD *)this + 26);
        if ( v42 )
          (*(void (__thiscall **)(int, int, int))(*(_DWORD *)v42 + 36))(v42, v41, 1);
        return 0;
      case 0x11u:
        if ( !a5 || a5->vt != 13 || !a5->lVal )
          return -2147024809;
        hWnd = (HWND)*((_DWORD *)this + 34);
        v13 = hWnd;
        *((_DWORD *)this + 34) = 0;
        if ( v13 )
        {
          if ( (*((_DWORD *)v13 + 21))-- == 1 )
          {
            CMenuBandMetrics::~CMenuBandMetrics((CMenuBandMetrics *)v13);
            operator delete(hWnd, (const struct std::nothrow_t *)0x58);
          }
        }
        v15 = (struct CMenuBandMetrics **)((char *)this + 136);
        (**(void (__thiscall ***)(_DWORD, LONG, int *, char *))a5->lVal)(
          **(_DWORD **)a5->lVal,
          a5->lVal,
          dword_69856860,
          (char *)this + 136);
        *((_DWORD *)this + 42) |= 0x80000u;
        v16 = (CMenuToolbarBase *)*((_DWORD *)this + 23);
        if ( v16 )
          CMenuToolbarBase::SetMenuBandMetrics(v16, *v15);
        v17 = (CMenuToolbarBase *)*((_DWORD *)this + 24);
        if ( v17 )
          CMenuToolbarBase::SetMenuBandMetrics(v17, *v15);
        return 0;
      case 0x12u:
        if ( a5 && a5->vt == 0x4000 && (v57 & 1) == 0 )
          *((_DWORD *)this + 33) = a5->lVal;
        return 0;
      case 0x13u:
        if ( (v57 & 0x10) != 0 )
          return 0;
        goto LABEL_94;
      case 0x14u:
        v45 = *((_DWORD *)this + 24);
        if ( v45 )
          (*(void (__thiscall **)(int, int))(*(_DWORD *)v45 + 116))(v45, 1);
        v46 = *((_DWORD *)this + 23);
        if ( v46 )
          (*(void (__thiscall **)(int, int))(*(_DWORD *)v46 + 116))(v46, 1);
        return 0;
      case 0x15u:
        v30 = *((_DWORD *)this + 33);
        if ( v30 )
          *(_DWORD *)(v30 + 8) = 1;
        return 0;
      case 0x16u:
        v47 = *((_DWORD *)this + 33);
        if ( v47 && (*(_BYTE *)(v47 + 40) & 2) == 0 )
          CMenuBand::_CancelMode((CMenuBand *)((char *)this - 20), 1u);
        return 0;
      case 0x17u:
        if ( (v57 & 0x20000) != 0 )
        {
          if ( IUnknown_QueryService(
                 *((IUnknown **)this - 4),
                 (const GUID *const)&SID_SMenuPopup,
                 &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                 (void **)&hWnd) >= 0 )
          {
            ppvOut[0] = 0;
            ppvOut[1] = 0;
            (*(void (__thiscall **)(_DWORD, HWND, void **, _DWORD, int))(*(_DWORD *)hWnd + 32))(
              *(_DWORD *)(*(_DWORD *)hWnd + 32),
              hWnd,
              ppvOut,
              0,
              a4 != 0 ? 100 : 36);
            (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)hWnd + 8))(*(_DWORD *)(*(_DWORD *)hWnd + 8), hWnd);
          }
          if ( (*((_BYTE *)this + 168) & 0x10) != 0 && *((_DWORD *)this + 27) )
            IUnknown_QueryServiceExec(*((_DWORD *)this + 39), &SID_SMenuBandChild, &CLSID_MenuBand, 23, a4, 0, 0);
          v44 = (CMenuBandState *)*((_DWORD *)this + 33);
          if ( v44 )
            CMenuBandState::PutTipOnTop(v44);
        }
        return 0;
      case 0x18u:
        v48 = *((_DWORD *)this + 25);
        if ( v48 )
        {
          v49 = (struct tagVARIANT *)ppvOut[0];
          if ( !(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v48 + 16))(
                  *(_DWORD *)(*(_DWORD *)v48 + 16),
                  v48,
                  *((_DWORD *)ppvOut[0] + 2)) )
          {
            v50 = *((_DWORD *)this + 25);
            goto LABEL_119;
          }
        }
        else
        {
          v49 = a5;
        }
        v51 = (struct IUnknown *)*((_DWORD *)this + 26);
        if ( !v51
          || ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, LONG))v51->__vftable[1].AddRef)(
               v51->__vftable[1].AddRef,
               v51,
               v49->lVal) )
        {
LABEL_120:
          IUnknown_OnSelect(v51, v54, (const struct _GUID *)HIDWORD(v54));
          return 0;
        }
        v50 = *((_DWORD *)this + 26);
LABEL_119:
        (*(void (__thiscall **)(int, int))(*(_DWORD *)v50 + 56))(v50, a4);
        goto LABEL_120;
      case 0x19u:
LABEL_94:
        v43 = *((_DWORD *)this + 27);
        return !v43 || !(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v43 + 28))(*((_DWORD *)this + 27));
      default:
        return 0;
    }
  }
  return -2147467259;
}
