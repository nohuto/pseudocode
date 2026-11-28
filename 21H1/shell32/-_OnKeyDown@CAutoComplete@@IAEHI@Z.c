/*
 * XREFs of ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?_StopSearch@CAutoComplete@@IAEXXZ @ 0x698C202D (-_StopSearch@CAutoComplete@@IAEXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IAEXXZ @ 0x698EECB1 (-_GetEditText@CAutoComplete@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?EditWordBreakProcW@CAutoComplete@@KGHPAGHHH@Z @ 0x69BA0CC0 (-EditWordBreakProcW@CAutoComplete@@KGHPAGHHH@Z.c)
 *     ?_AppendNext@CAutoComplete@@IAEHH@Z @ 0x69BA1392 (-_AppendNext@CAutoComplete@@IAEHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IAEHH@Z @ 0x69BA1478 (-_AppendPrevious@CAutoComplete@@IAEHH@Z.c)
 *     ?_GetItem@CAutoComplete@@IAEHHPAGHH@Z @ 0x69BA1EA7 (-_GetItem@CAutoComplete@@IAEHHPAGHH@Z.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IAEHXZ @ 0x69BA1F85 (-_IsAutoAppendEnabled@CAutoComplete@@IAEHXZ.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IAEHXZ @ 0x69BA1FFB (-_IsComboboxDropped@CAutoComplete@@IAEHXZ.c)
 *     ?_QuickEnter@CAutoComplete@@IAEPAGH@Z @ 0x69BA2688 (-_QuickEnter@CAutoComplete@@IAEPAGH@Z.c)
 *     ?_SetEditText@CAutoComplete@@IAEXPBG@Z @ 0x69BA2982 (-_SetEditText@CAutoComplete@@IAEXPBG@Z.c)
 */

BOOL __thiscall CAutoComplete::_OnKeyDown(CAutoComplete *this, unsigned int a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  HWND v6; // eax
  int v7; // esi
  HWND v8; // eax
  BOOL v9; // esi
  HWND v10; // eax
  SHORT KeyState; // ax
  const unsigned __int16 *v12; // eax
  unsigned __int16 *v13; // edx
  int v14; // eax
  HWND v15; // eax
  int v16; // eax
  HWND v17; // ecx
  CAutoComplete *v18; // ecx
  int appended; // eax
  int v20; // eax
  unsigned int v21; // esi
  CAutoComplete *v22; // ecx
  UINT v23; // [esp-Ch] [ebp-10B0h]
  UINT v24; // [esp-Ch] [ebp-10B0h]
  WPARAM v25; // [esp-8h] [ebp-10ACh]
  WPARAM v26; // [esp-8h] [ebp-10ACh]
  WPARAM v27; // [esp-8h] [ebp-10ACh]
  WPARAM v28; // [esp-8h] [ebp-10ACh]
  WPARAM v29; // [esp-8h] [ebp-10ACh]
  LPARAM v30; // [esp+0h] [ebp-10A4h]
  LPARAM v31; // [esp+0h] [ebp-10A4h]
  LPARAM v32; // [esp+0h] [ebp-10A4h]
  LPARAM v33; // [esp+0h] [ebp-10A4h]
  LPARAM v34; // [esp+0h] [ebp-10A4h]
  LPARAM v35; // [esp+0h] [ebp-10A4h]
  LPARAM v36; // [esp+0h] [ebp-10A4h]
  _BYTE v37[12]; // [esp+Ch] [ebp-1098h] BYREF
  int v38; // [esp+18h] [ebp-108Ch]
  int v39; // [esp+1Ch] [ebp-1088h]
  int v40; // [esp+48h] [ebp-105Ch] BYREF
  int wParam; // [esp+4Ch] [ebp-1058h] BYREF
  unsigned __int16 wParam_4[2086]; // [esp+50h] [ebp-1054h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 9);
  if ( v4 && *(_DWORD *)(v4 + 12) )
    return 1;
  if ( a2 > 0x22 )
  {
    if ( a2 <= 0x24 )
    {
      *((_DWORD *)this + 270) = 0;
      return 1;
    }
    if ( a2 == 38 )
    {
LABEL_57:
      if ( (*((_BYTE *)this + 1080) & 4) != 0 || CAutoComplete::_IsComboboxDropped(this) )
        return 1;
      if ( *((_DWORD *)this + 293) && IsWindowVisible(*((HWND *)this + 293)) )
      {
        v20 = SendMessageW((HWND)*((_DWORD *)this + 294), 0x100Cu, 0x2FFFFFFFFuLL, v30);
        v17 = (HWND)*((_DWORD *)this + 294);
        if ( v20 )
        {
          if ( v20 == -1 )
          {
            v39 = 15;
            v38 = 3;
            v21 = SendMessageW(v17, 0x1004u, 0LL, v35) - 1;
            SendMessageW(*((HWND *)this + 294), 0x102Bu, __PAIR64__(v37, v21), v36);
            v29 = v21;
            goto LABEL_64;
          }
          goto LABEL_51;
        }
        v38 = 0;
LABEL_49:
        v39 = 15;
        SendMessageW(v17, 0x102Bu, __PAIR64__(v37, v3), v35);
        if ( *((_DWORD *)this + 274) )
          CAutoComplete::_SetEditText(this, *((const unsigned __int16 **)this + 274));
        v27 = 0x82400000824LL;
        v23 = 177;
LABEL_38:
        SendMessageW(*((HWND *)this + 271), v23, v27, v32);
        return 0;
      }
      if ( (*((_BYTE *)this + 1160) & 0x21) != 0x21 )
      {
        if ( !CAutoComplete::_IsAutoAppendEnabled(this) )
          return 1;
        appended = CAutoComplete::_AppendPrevious(v22, (int)v22);
        return !appended;
      }
      goto LABEL_69;
    }
    if ( a2 != 40 )
      return 1;
LABEL_39:
    if ( (*((_BYTE *)this + 1080) & 4) != 0 || CAutoComplete::_IsComboboxDropped(this) )
      return 1;
    if ( *((_DWORD *)this + 293) && IsWindowVisible(*((HWND *)this + 293)) )
    {
      if ( !*((_DWORD *)this + 281) )
        return 0;
      v3 = SendMessageW((HWND)*((_DWORD *)this + 294), 0x100Cu, 0x2FFFFFFFFuLL, v30);
      v15 = (HWND)*((_DWORD *)this + 294);
      if ( v3 == -1 )
      {
        v39 = 15;
        HIDWORD(v28) = v37;
        v38 = 3;
        LODWORD(v28) = 0;
        SendMessageW(v15, 0x102Bu, v28, v33);
        v29 = 0LL;
LABEL_64:
        v24 = 4115;
        goto LABEL_65;
      }
      v16 = SendMessageW(v15, 0x1004u, 0LL, v33);
      v17 = (HWND)*((_DWORD *)this + 294);
      if ( v3 != v16 - 1 )
      {
LABEL_51:
        SendMessageW(v17, 0x100u, a2, v35);
        v29 = a2;
        v24 = 257;
LABEL_65:
        SendMessageW(*((HWND *)this + 294), v24, v29, v34);
        return 0;
      }
      v38 = 0;
      goto LABEL_49;
    }
    if ( (*((_BYTE *)this + 1160) & 0x21) != 0x21 )
    {
      if ( !CAutoComplete::_IsAutoAppendEnabled(this) )
        return 1;
      appended = CAutoComplete::_AppendNext(v18, 0);
      return !appended;
    }
LABEL_69:
    CAutoComplete::_StartCompletion(this, 0, 1);
    return 0;
  }
  switch ( a2 )
  {
    case 0x22u:
      goto LABEL_39;
    case 0xDu:
      if ( GetKeyState(17) < 0 )
      {
        CAutoComplete::_GetEditText(this);
        KeyState = GetKeyState(16);
        v12 = CAutoComplete::_QuickEnter(this, KeyState < 0);
        CAutoComplete::_SetEditText(this, v12);
      }
      else
      {
        *((_DWORD *)this + 270) = 0;
        if ( !*((_BYTE *)this + 1252) )
          SendMessageW(*((HWND *)this + 271), 0xB1u, 0xFFFFFFFF00000000uLL, v30);
      }
      CAutoComplete::_StopSearch(this);
      v6 = (HWND)*((_DWORD *)this + 294);
      if ( v6 )
      {
        v7 = SendMessageW(v6, 0x100Cu, 0x2FFFFFFFFuLL, v30);
        if ( v7 != -1 && *((_DWORD *)this + 293) && IsWindowVisible(*((HWND *)this + 293)) )
        {
          CAutoComplete::_GetItem(this, v7, wParam_4, 2084, 0);
          HIDWORD(v25) = wParam_4;
          LODWORD(v25) = 0;
          SendMessageW(*((HWND *)this + 271), *((_DWORD *)this + 305), v25, v30);
        }
      }
      CAutoComplete::_HideDropDown(this);
      v8 = (HWND)*((_DWORD *)this + 272);
      if ( v8 )
        SendMessageW(v8, 0x14Fu, 0LL, v30);
      return 1;
    case 8u:
      if ( GetKeyState(17) >= 0 )
        return 1;
      v40 = -1;
      HIDWORD(v26) = &v40;
      wParam = 0;
      LODWORD(v26) = &wParam;
      SendMessageW(*((HWND *)this + 271), 0xB0u, v26, v30);
      if ( wParam != v40 )
        return 0;
      CAutoComplete::_GetEditText(this);
      v13 = (unsigned __int16 *)*((_DWORD *)this + 274);
      if ( !v13 )
        return 1;
      v14 = CAutoComplete::EditWordBreakProcW(v13, wParam, wParam + 1, 0);
      wParam = v14;
      SendMessageW(*((HWND *)this + 271), 0xB1u, __PAIR64__(v40, v14), v31);
      HIDWORD(v27) = &pszSubIdList;
      LODWORD(v27) = 0;
      v23 = 194;
      goto LABEL_38;
  }
  if ( a2 != 27 )
  {
    if ( a2 != 33 )
      return 1;
    goto LABEL_57;
  }
  v9 = !*((_DWORD *)this + 293) || !IsWindowVisible(*((HWND *)this + 293));
  CAutoComplete::_StopSearch(this);
  CAutoComplete::_HideDropDown(this);
  v10 = (HWND)*((_DWORD *)this + 272);
  if ( v10 )
    SendMessageW(v10, 0x14Fu, 0LL, v30);
  return v9;
}
