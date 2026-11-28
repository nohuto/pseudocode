/*
 * XREFs of ?_OnNotify@CSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CDA8F0
 * Callers:
 *     ?_OnNotify@CISFBand@@MAEJPAUtagNMHDR@@@Z @ 0x69CD0400 (-_OnNotify@CISFBand@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CE5320 (-_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 *     ?_OnGetDispInfo@CSFToolbar@@IAEXPAUtagNMHDR@@H@Z @ 0x69CDA7BD (-_OnGetDispInfo@CSFToolbar@@IAEXPAUtagNMHDR@@H@Z.c)
 *     ?GetMenubandInfoTipEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CDB5D7 (-GetMenubandInfoTipEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z.c)
 */

int __thiscall CSFToolbar::_OnNotify(CSFToolbar *this, struct tagNMHDR *a2)
{
  unsigned int idFrom; // ecx
  int (__thiscall *v6)(CSFToolbar *, _DWORD, DWORD); // esi
  DWORD MessagePos; // eax
  HWND v8; // [esp-10h] [ebp-50h]
  WPARAM v9; // [esp-8h] [ebp-48h]
  LPARAM v10; // [esp+0h] [ebp-40h]
  LPARAM v11; // [esp+0h] [ebp-40h]
  BOOL v12; // [esp+10h] [ebp-30h]
  unsigned int wParam; // [esp+14h] [ebp-2Ch]
  ITEMIDLIST *wParam_4; // [esp+18h] [ebp-28h]
  _DWORD v15[8]; // [esp+1Ch] [ebp-24h] BYREF

  v12 = 0;
  idFrom = a2->idFrom;
  if ( idFrom + 950 <= 0x32 )
  {
    HIDWORD(v9) = a2;
    LODWORD(v9) = 0;
    return SendMessageW((HWND)*((_DWORD *)this + 41), 0x4Eu, v9, v10);
  }
  if ( idFrom > 0xFFFFFD37 )
  {
    switch ( idFrom )
    {
      case 0xFFFFFFED:
        (*(void (__thiscall **)(CSFToolbar *, struct tagNMHDR *))(*(_DWORD *)this + 96))(this, a2);
        break;
      case 0xFFFFFFF4:
        return (*(int (__thiscall **)(CSFToolbar *, struct tagNMHDR *))(*(_DWORD *)this + 88))(this, a2);
      case 0xFFFFFFFB:
        v6 = *(int (__thiscall **)(CSFToolbar *, _DWORD, DWORD))(*(_DWORD *)this + 140);
        MessagePos = GetMessagePos();
        return v6(this, 0, MessagePos);
    }
    return 0;
  }
  switch ( idFrom )
  {
    case 0xFFFFFD37:
      (*(void (__thiscall **)(CSFToolbar *, struct tagNMHDR *))(*(_DWORD *)this + 80))(this, a2);
      return 0;
    case 0xFFFFFD31:
      wParam = *(&a2->code + 1);
      wParam_4 = (ITEMIDLIST *)CSFToolbar::_IDToPidl(this, wParam, 0);
      if ( !GetMenubandInfoTipEx(
              wParam_4,
              (LPCWSTR)HIDWORD(a2->idFrom),
              a2->code,
              (unsigned __int16 *)v10,
              SHIDWORD(v10)) )
      {
        v15[6] = HIDWORD(a2->idFrom);
        v15[7] = a2->code;
        v15[0] = 32;
        v8 = (HWND)*((_DWORD *)this + 41);
        v15[1] = 2;
        v12 = SendMessageW(v8, 0x43Fu, __PAIR64__(v15, wParam), v11) != -1;
      }
      CoTaskMemFree(wParam_4);
      return v12;
    case 0xFFFFFD33:
    case 0xFFFFFD34:
      CSFToolbar::_OnGetDispInfo(this, a2, a2->idFrom);
      return 0;
  }
  if ( idFrom != -714 )
    return 0;
  (*(void (__thiscall **)(CSFToolbar *, _DWORD, _DWORD))(*(_DWORD *)this + 92))(this, HIDWORD(a2->idFrom), 0);
  return 1;
}
