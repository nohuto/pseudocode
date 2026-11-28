/*
 * XREFs of ?_DropDownNotify@CAutoComplete@@IAEHPAUtagNMHDR@@@Z @ 0x69BA1C7D
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392 (-_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_GetItem@CAutoComplete@@IAEHHPAGHH@Z @ 0x69BA1EA7 (-_GetItem@CAutoComplete@@IAEHHPAGHH@Z.c)
 *     ?_SetEditText@CAutoComplete@@IAEXPBG@Z @ 0x69BA2982 (-_SetEditText@CAutoComplete@@IAEXPBG@Z.c)
 */

int __thiscall CAutoComplete::_DropDownNotify(CAutoComplete *this, struct tagNMHDR *a2)
{
  int idFrom; // eax
  int v4; // ecx
  unsigned int v5; // esi
  HWND v7; // [esp-10h] [ebp-10C4h]
  WPARAM v8; // [esp-8h] [ebp-10BCh]
  WPARAM v9; // [esp-8h] [ebp-10BCh]
  WPARAM v10; // [esp-8h] [ebp-10BCh]
  WPARAM v11; // [esp-8h] [ebp-10BCh]
  LPARAM v12; // [esp+0h] [ebp-10B4h]
  LPARAM v13; // [esp+0h] [ebp-10B4h]
  LPARAM v14; // [esp+0h] [ebp-10B4h]
  LPARAM v15; // [esp+0h] [ebp-10B4h]
  LPARAM v16; // [esp+0h] [ebp-10B4h]
  LPARAM v17; // [esp+0h] [ebp-10B4h]
  _BYTE v18[12]; // [esp+Ch] [ebp-10A8h] BYREF
  int v19; // [esp+18h] [ebp-109Ch]
  int v20; // [esp+1Ch] [ebp-1098h]
  UINT_PTR v21; // [esp+48h] [ebp-106Ch] BYREF
  WCHAR String[2086]; // [esp+60h] [ebp-1054h] BYREF

  idFrom = a2->idFrom;
  if ( idFrom == -177 )
  {
    if ( (a2->idFrom & 0x100000000LL) != 0 )
      CAutoComplete::_GetItem(this, a2->code, (unsigned __int16 *)a2[1].idFrom, HIDWORD(a2[1].idFrom), 1);
    return 0;
  }
  if ( idFrom != -121 )
  {
    if ( idFrom == -114 )
    {
      CAutoComplete::_GetItem(this, HIDWORD(a2->idFrom), String, 2084, 0);
      v4 = *((_DWORD *)this + 311);
      if ( v4 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 20))(
          *(_DWORD *)(*(_DWORD *)v4 + 20),
          *((_DWORD *)this + 311));
      CAutoComplete::_SetEditText(this, String);
      HIDWORD(v9) = lstrlenW(String);
      LODWORD(v9) = HIDWORD(v9);
      SendMessageW(*((HWND *)this + 271), 0xB1u, v9, v12);
      *((_DWORD *)this + 289) &= ~8u;
      CAutoComplete::_HideDropDown(this);
      HIDWORD(v10) = String;
      LODWORD(v10) = 0;
      if ( !(unsigned int)SendMessageW((HWND)*((_DWORD *)this + 271), *((_DWORD *)this + 305), v10, v13) )
      {
        SendMessageW(*((HWND *)this + 271), 0x100u, 0xDuLL, v14);
        SendMessageW(*((HWND *)this + 271), 0x101u, 0xDuLL, v15);
      }
    }
    else if ( idFrom == -101 )
    {
      if ( (*((_BYTE *)this + 1200) & 4) == 0
        && (*(_BYTE *)(&a2[1].hwndFrom + 1) & 8) != 0
        && (*(_BYTE *)(&a2->code + 1) & 3) != 0 )
      {
        CAutoComplete::_GetItem(this, HIDWORD(a2->idFrom), String, 2084, 0);
        CAutoComplete::_SetEditText(this, String);
        HIDWORD(v8) = lstrlenW(String);
        LODWORD(v8) = HIDWORD(v8);
        SendMessageW(*((HWND *)this + 271), 0xB1u, v8, v12);
      }
      PostMessageW(*((HWND *)this + 293), 0x8191u, 0LL, v12);
    }
    return 0;
  }
  v21 = a2[1].idFrom;
  HIDWORD(v11) = &v21;
  LODWORD(v11) = 0;
  v5 = SendMessageW((HWND)*((_DWORD *)this + 294), 0x1012u, v11, v12);
  if ( v5 != -1 )
  {
    *((_DWORD *)this + 300) |= 4u;
    v7 = (HWND)*((_DWORD *)this + 294);
    v20 = 15;
    v19 = 3;
    SendMessageW(v7, 0x102Bu, __PAIR64__(v18, v5), v16);
    SendMessageW(*((HWND *)this + 294), 0x1013u, v5, v17);
    *((_DWORD *)this + 300) &= ~4u;
  }
  return 1;
}
