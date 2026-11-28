/*
 * XREFs of ?HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE7190
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?ResizeMenuBar@CMenuBand@@QAEXXZ @ 0x698CFBC0 (-ResizeMenuBar@CMenuBand@@QAEXXZ.c)
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IAEHH@Z @ 0x69CE1569 (-_SetTimer@CMenuToolbarBase@@IAEHH@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IAEPAVCMenuStaticData@1@H@Z @ 0x69CE74FD (-_IDToData@CMenuStaticToolbar@@IAEPAVCMenuStaticData@1@H@Z.c)
 */

int __thiscall CMenuStaticToolbar::HitTestDDT(
        HWND *this,
        unsigned int a2,
        struct tagPOINT *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  struct CMBMsgFilter *MessageFilter; // eax
  unsigned int ButtonCmd; // ebx
  struct CMenuStaticToolbar::CMenuStaticData *v8; // eax
  int v9; // ecx
  struct IUnknown *v10; // ecx
  unsigned int v11; // esi
  int v12; // eax
  struct CMBMsgFilter *v13; // eax
  int v14; // ecx
  int v15; // eax
  HWND v17; // [esp-10h] [ebp-30h]
  POINT v18; // [esp-8h] [ebp-28h]
  WPARAM v19; // [esp-8h] [ebp-28h]
  LPARAM v20; // [esp+0h] [ebp-20h]
  void (__cdecl *v21)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-20h]
  unsigned int v22; // [esp+0h] [ebp-20h]
  LPARAM v23; // [esp+0h] [ebp-20h]
  LPARAM v24; // [esp+0h] [ebp-20h]
  LPARAM v25; // [esp+0h] [ebp-20h]
  const struct _GUID *v26; // [esp+4h] [ebp-1Ch]
  WPARAM wParam; // [esp+Ch] [ebp-14h] BYREF
  HWND v28; // [esp+14h] [ebp-Ch] BYREF

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      *a5 = 0;
      v18.y = a3->y;
      LODWORD(wParam) = a3->x;
      v18.x = wParam;
      HIDWORD(wParam) = v18.y;
      if ( WindowFromPoint(v18) == this[34] )
      {
        *a4 = -32766;
      }
      else
      {
        HIDWORD(v19) = &v28;
        LODWORD(v19) = &wParam;
        if ( !(unsigned int)SendMessageW(*(this - 20), 0x451u, v19, v20) )
        {
          ButtonCmd = GetButtonCmd(*(this - 20), (unsigned int)v28);
          v8 = CMenuStaticToolbar::_IDToData((CMenuStaticToolbar *)(this - 22), ButtonCmd);
          if ( v8 )
            v9 = *((_DWORD *)v8 + 1);
          else
            LOWORD(v9) = 0;
          if ( (v9 & 0x1044) != 0 && v28 != this[37] )
          {
            *a4 = ButtonCmd;
            CMenuBand::SetTracked((CMenuBand *)*(this - 17), this - 22);
            v17 = *(this - 20);
            this[37] = v28;
            SetTimer(v17, 0x3E800008002uLL, 0, v21);
            IUnknown_OnSelect(5, *((IUnknown **)*(this - 17) + 1), v10, v22, v26);
            v11 = SendMessageW(*(this - 20), 0x449u, 0LL, v23);
            SendMessageW(*(this - 20), 0x448u, (unsigned int)this[37], v24);
            SendMessageW(*(this - 20), 0x449u, v11, v25);
          }
        }
      }
    }
    else if ( a2 == 2 )
    {
      *(_DWORD *)(*((_DWORD *)*(this - 17) + 38) + 40) &= ~2u;
      CMenuToolbarBase::_SetTimer((CMenuToolbarBase *)(this - 22), 0x8009u);
      MessageFilter = GetMessageFilter();
      *((_DWORD *)MessageFilter + 86) &= ~1u;
      this[37] = HWND_MESSAGE|0x2;
      SendMessageW(*(this - 20), 0x448u, 0xFFFFFFFFuLL, v20);
    }
    return 0;
  }
  v12 = (int)*(this - 17);
  if ( (*(_BYTE *)(v12 + 168) & 2) == 0 )
  {
    *(_DWORD *)(*(_DWORD *)(v12 + 152) + 40) |= 2u;
    v13 = GetMessageFilter();
    *((_DWORD *)v13 + 86) |= 1u;
    v14 = *((_DWORD *)*(this - 17) + 29);
    if ( v14 )
    {
      v15 = *(_DWORD *)(v14 + 84);
      if ( (v15 & 0x10000) != 0 )
      {
        *(_DWORD *)(v14 + 84) = v15 & 0xFFFEFFFF;
        CMenuBand::ResizeMenuBar((CMenuBand *)*(this - 17));
      }
    }
    return 0;
  }
  return 1;
}
