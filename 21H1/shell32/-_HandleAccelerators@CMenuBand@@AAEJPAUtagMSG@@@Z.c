/*
 * XREFs of ?_HandleAccelerators@CMenuBand@@AAEJPAUtagMSG@@@Z @ 0x69CD6393
 * Callers:
 *     ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8 (-GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01 (-_CancelMode@CMenuBand@@AAEXK@Z.c)
 */

int __thiscall CMenuBand::_HandleAccelerators(CMenuBand *this, struct tagMSG *a2)
{
  unsigned __int16 v2; // si
  bool v4; // zf
  HWND *v5; // eax
  HWND *v6; // ecx
  HWND v7; // edx
  HWND v8; // ebx
  int v9; // esi
  int v10; // eax
  WPARAM v12; // [esp-8h] [ebp-2Ch]
  WPARAM v13; // [esp-8h] [ebp-2Ch]
  WPARAM v14; // [esp-8h] [ebp-2Ch]
  WPARAM v15; // [esp-8h] [ebp-2Ch]
  LPARAM v16; // [esp+0h] [ebp-24h]
  LPARAM v17; // [esp+0h] [ebp-24h]
  LPARAM v18; // [esp+0h] [ebp-24h]
  LPARAM v19; // [esp+0h] [ebp-24h]
  LPARAM v20; // [esp+0h] [ebp-24h]
  unsigned __int16 v21; // [esp+Ch] [ebp-18h]
  HWND v22; // [esp+10h] [ebp-14h]
  int v23; // [esp+14h] [ebp-10h] BYREF
  struct tagMSG *wParam; // [esp+18h] [ebp-Ch] BYREF
  int wParam_4; // [esp+1Ch] [ebp-8h] BYREF

  v2 = a2->wParam;
  wParam = a2;
  v21 = v2;
  v4 = *((_DWORD *)this + 32) == 0;
  v5 = (HWND *)*((_DWORD *)this + 30);
  v6 = (HWND *)*((_DWORD *)this + 31);
  v7 = v5[2];
  v8 = v6[2];
  v22 = v7;
  if ( v4 )
  {
    CMenuBand::SetTracked(this, v5);
    v5 = (HWND *)*((_DWORD *)this + 30);
    v6 = (HWND *)*((_DWORD *)this + 31);
    v7 = v22;
  }
  if ( v5 != v6 )
  {
    v23 = 0;
    wParam_4 = 0;
    *((_DWORD *)this + 47) |= 0x100000u;
    HIDWORD(v12) = &wParam_4;
    LODWORD(v12) = v2;
    SendMessageW(v7, 0x45Fu, v12, v16);
    HIDWORD(v13) = &v23;
    LODWORD(v13) = v2;
    SendMessageW(v8, 0x45Fu, v13, v17);
    v9 = v23;
    if ( wParam_4 > 0 == v23 > 0 )
    {
      if ( wParam_4 <= 0 )
      {
        if ( (*((_DWORD *)this + 47) & 0x10000) != 0 )
          MessageBeep(wParam_4 > 0);
        else
          CMenuBand::_CancelMode((IUnknown **)this, 1u);
      }
    }
    else
    {
      if ( v23 <= 0 )
      {
        v8 = v22;
        v9 = wParam_4;
      }
      wParam->message = 0;
      HIDWORD(v14) = &wParam;
      LODWORD(v14) = v21;
      SendMessageW(v8, 0x45Au, v14, v18);
      v10 = SendMessageW(v8, 0x419u, (unsigned int)wParam, v19);
      HIDWORD(v15) = v9 != 1 ? 68 : 324;
      LODWORD(v15) = v10;
      SendMessageW(v8, 0x45Eu, v15, v20);
    }
    *((_DWORD *)this + 47) &= ~0x100000u;
  }
  return 0;
}
