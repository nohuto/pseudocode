/*
 * XREFs of ?ShowDW@CMenuBand@@UAGJH@Z @ 0x698CF0E0
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x698CEE00 (-GetBandInfo@CMenuBand@@UAGJKKPAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?_GetFontMetrics@CMenuBand@@AAEXXZ @ 0x698CF2B3 (-_GetFontMetrics@CMenuBand@@AAEXXZ.c)
 *     ?_CallCB@CMenuBand@@AAEJKIJ@Z @ 0x698CFC8F (-_CallCB@CMenuBand@@AAEJKIJ@Z.c)
 *     ?CreateFader@CMenuBandState@@QAEXXZ @ 0x698D14B3 (-CreateFader@CMenuBandState@@QAEXXZ.c)
 *     ?SetContext@CMBMsgFilter@@QAEXPAXH@Z @ 0x698D14D0 (-SetContext@CMBMsgFilter@@QAEXPAXH@Z.c)
 *     ?SetHook@CMBMsgFilter@@QAEXHH@Z @ 0x69CD59C8 (-SetHook@CMBMsgFilter@@QAEXHH@Z.c)
 */

int __stdcall CMenuBand::ShowDW(CMenuBand *this, int a2)
{
  struct CMBMsgFilter *MessageFilter; // esi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  HWND v12; // ecx
  WPARAM v13; // [esp-8h] [ebp-20h]
  LPARAM v14; // [esp+0h] [ebp-18h]
  int v15; // [esp+10h] [ebp-8h]

  MessageFilter = GetMessageFilter();
  if ( ((*((_DWORD *)this + 45) >> 17) & 1) == (a2 != 0) )
    return 0;
  if ( a2 )
  {
    v15 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 8), 1u, 0, 0);
    *((_DWORD *)this + 45) = *((_DWORD *)this + 45) & 0xFFF9FFFF | 0x20000;
    CMenuBand::_GetFontMetrics((CMenuBand *)((char *)this - 8));
    if ( (*((_BYTE *)this + 180) & 1) != 0 )
    {
      *(_DWORD *)(*((_DWORD *)this + 36) + 36) = (char *)this - 8;
      CMBMsgFilter::SetContext(MessageFilter, (char *)this - 8, 1);
      if ( *(_DWORD *)(*((_DWORD *)this + 36) + 36) == *((_DWORD *)MessageFilter + 91) )
        *((_DWORD *)MessageFilter + 86) |= 0x10u;
      if ( *((_DWORD *)this + 34) && (*((_DWORD *)this + 45) & 0x10000) != 0 )
        SetForegroundWindow(*((HWND *)this + 34));
      v4 = *((_DWORD *)this + 40);
      if ( (v4 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(1u);
      }
      else if ( (v4 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(MessageFilter, 1, 1);
        *((_DWORD *)MessageFilter + 89) = (char *)this - 8;
      }
      if ( (*((_DWORD *)this + 40) & 0x40000) != 0 )
        *((_DWORD *)MessageFilter + 86) |= 0x80u;
      CMenuBandState::CreateFader(*((CMenuBandState **)this + 36));
    }
  }
  else
  {
    v8 = *((_DWORD *)this + 45) & 0xFFFDFFFF;
    *((_DWORD *)this + 45) = v8;
    if ( (v8 & 1) != 0 )
    {
      v9 = *((_DWORD *)this + 40);
      if ( (v9 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(2u);
      }
      else if ( (v9 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(MessageFilter, 0, 1);
        *((_DWORD *)MessageFilter + 89) = (char *)this - 8;
      }
    }
    if ( (*((_DWORD *)this + 45) & 0x2000001) != 0 )
    {
      v10 = *((_DWORD *)this + 36);
      if ( v10 )
      {
        *(_DWORD *)(v10 + 40) &= ~2u;
        *(_DWORD *)(*((_DWORD *)this + 36) + 40) &= ~1u;
        *(_BYTE *)(*((_DWORD *)this + 36) + 4) = 0;
      }
    }
    v15 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 8), 3u, 0, 0);
  }
  v5 = *((_DWORD *)this + 27);
  if ( v5 )
    (*(void (__thiscall **)(int, int, int))(*(_DWORD *)v5 + 32))(
      v5,
      (*((_DWORD *)this + 45) >> 17) & 1,
      (*((_DWORD *)this + 45) >> 19) & 1);
  v6 = *((_DWORD *)this + 26);
  if ( v6 )
    (*(void (__thiscall **)(int, int, int))(*(_DWORD *)v6 + 32))(
      v6,
      (*((_DWORD *)this + 45) >> 17) & 1,
      (*((_DWORD *)this + 45) >> 19) & 1);
  v7 = *((_DWORD *)this + 45);
  if ( (v7 & 0x1000000) != 0 )
  {
    v11 = *((_DWORD *)this + 36);
    if ( v11 )
      v12 = *(HWND *)(v11 + 20);
    else
      v12 = 0;
    if ( !v12 )
    {
      if ( !*((_DWORD *)this + 26) )
      {
LABEL_39:
        v7 &= ~0x1000000u;
        goto LABEL_21;
      }
      v12 = *(HWND *)(*((_DWORD *)this + 26) + 8);
    }
    HIDWORD(v13) = 65537;
    LODWORD(v13) = *((_DWORD *)this + 18);
    PostMessageW(v12, g_nMBPopupOpen, v13, v14);
    v7 = *((_DWORD *)this + 45);
    goto LABEL_39;
  }
LABEL_21:
  *((_DWORD *)this + 45) = v7 & 0xFFF7FFFF;
  return v15;
}
