/*
 * XREFs of ?_OnSelectArrow@CMenuBand@@AAEXH@Z @ 0x69CD67D9
 * Callers:
 *     ?OnSelect@CMenuBand@@UAGJK@Z @ 0x69CD5620 (-OnSelect@CMenuBand@@UAGJK@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QAEHHHHK@Z @ 0x69CDF54E (-SetHotItem@CMenuToolbarBase@@QAEHHHHK@Z.c)
 */

void __thiscall CMenuBand::_OnSelectArrow(CMenuBand *this, int a2)
{
  int v3; // esi
  int v4; // edi
  int v5; // eax
  CMenuToolbarBase *v6; // ecx
  HWND v7; // edi
  int v8; // esi
  int v9; // eax
  int v10; // edx
  LPARAM v11; // [esp+0h] [ebp-Ch]
  LPARAM v12; // [esp+0h] [ebp-Ch]
  LPARAM v13; // [esp+0h] [ebp-Ch]

  v3 = 0;
  *((_DWORD *)this + 47) |= 0x400u;
  v4 = *((_DWORD *)this + 32);
  if ( v4 )
  {
    v7 = *(HWND *)(v4 + 8);
    v8 = SendMessageW(v7, 0x447u, 0LL, v11);
    v9 = SendMessageW(v7, 0x418u, 0LL, v12);
    v3 = (a2 + v9 + v8) % v9;
    SendMessageW(v7, 0x448u, (unsigned int)v3, v13);
  }
  else
  {
    if ( a2 >= 0 )
    {
      CMenuBand::SetTracked(this, *((HWND **)this + 30));
      v3 = 0;
    }
    else
    {
      CMenuBand::SetTracked(this, *((HWND **)this + 31));
      v5 = *((_DWORD *)this + 32);
      if ( v5 )
        v3 = SendMessageW((HWND)*(_DWORD *)(v5 + 8), 0x418u, 0LL, v11) - 1;
    }
    v6 = (CMenuToolbarBase *)*((_DWORD *)this + 32);
    if ( v6 )
      CMenuToolbarBase::SetHotItem(v6, a2, v3, (int)v6, 2u);
  }
  v10 = *((_DWORD *)this + 32);
  if ( v10 )
    NotifyWinEvent(
      0x8005u,
      *(HWND *)(v10 + 8),
      -4,
      (v3 + 1) | ((*(_DWORD *)(v10 + 24) & 0x10000000) != 0 ? 0x80000000 : 0));
  *((_DWORD *)this + 47) &= ~0x400u;
}
