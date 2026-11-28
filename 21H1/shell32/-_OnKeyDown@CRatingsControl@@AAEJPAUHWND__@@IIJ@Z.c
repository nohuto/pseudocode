/*
 * XREFs of ?_OnKeyDown@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAE5C
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAADA (-_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AAEXH@Z @ 0x69BBAD39 (-_KeyDownSetStars@CRatingsControl@@AAEXH@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AAEXHH@Z @ 0x69BBB3FE (-_SetDesiredState@CRatingsControl@@AAEXHH@Z.c)
 *     ?_SetStars@CRatingsControl@@AAEJABURatingValue@@@Z @ 0x69BBB509 (-_SetStars@CRatingsControl@@AAEJABURatingValue@@@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z @ 0x69BBB543 (-_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z.c)
 */

int __thiscall CRatingsControl::_OnKeyDown(CRatingsControl *this, HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v4; // ebx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // edx
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // ecx
  int v12; // edi
  void (__thiscall *v13)(_DWORD, int, BOOL); // esi
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // ecx
  int v17; // ecx
  BOOL v19; // [esp-4h] [ebp-14h]
  LPARAM v20; // [esp+0h] [ebp-10h]
  int v21; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  if ( (unsigned int)wParam > 0x25 )
  {
    if ( (_DWORD)wParam != 39 )
    {
      if ( (unsigned int)wParam <= 0x2F )
        return DefWindowProcW(hWnd, Msg, wParam, v20);
      if ( (unsigned int)wParam <= 0x35 )
      {
        v14 = wParam - 48;
      }
      else
      {
        if ( (unsigned int)wParam <= 0x5F )
          return DefWindowProcW(hWnd, Msg, wParam, v20);
        if ( (unsigned int)wParam > 0x65 )
        {
          if ( (_DWORD)wParam != 117 )
            return DefWindowProcW(hWnd, Msg, wParam, v20);
          goto LABEL_29;
        }
        v14 = wParam - 96;
      }
      CRatingsControl::_KeyDownSetStars(this, v14);
      return v4;
    }
    CRatingsControl::_SetDesiredState(this, 4, 4);
    v15 = *((_DWORD *)this + 41);
    v16 = 5;
    do
    {
      if ( v15 >= dword_6985E488[v16] )
        break;
      --v16;
    }
    while ( v16 );
    if ( v16 >= 5 || (*((_BYTE *)this + 148) & 2) != 0 )
      return v4;
    v17 = 5;
    do
    {
      if ( v15 >= dword_6985E488[v17] )
        break;
      --v17;
    }
    while ( v17 );
    v11 = v17 + 1;
LABEL_45:
    if ( v11 > 5 )
      v11 = 5;
    v21 = dword_6985E4A0[v11];
    CRatingsControl::_SetStars(this, (const struct RatingValue *)&v21);
    CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&v21);
    return v4;
  }
  switch ( (_DWORD)wParam )
  {
    case 0x25:
      CRatingsControl::_SetDesiredState(this, 4, 4);
      v8 = *((_DWORD *)this + 41);
      v9 = 5;
      do
      {
        if ( v8 >= dword_6985E488[v9] )
          break;
        --v9;
      }
      while ( v9 );
      if ( !v9 || (*((_BYTE *)this + 148) & 2) != 0 )
        return v4;
      v10 = 5;
      do
      {
        if ( v8 >= dword_6985E488[v10] )
          break;
        --v10;
      }
      while ( v10 );
      v11 = v10 - 1;
      goto LABEL_45;
    case 9:
LABEL_29:
      v12 = *((_DWORD *)this + 11);
      if ( v12 )
      {
        v13 = *(void (__thiscall **)(_DWORD, int, BOOL))(*(_DWORD *)v12 + 24);
        v19 = GetKeyState(16) >= 0;
        v13(v13, v12, v19);
      }
      return v4;
    case 0xD:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      v7 = *((_DWORD *)this + 11);
      *((_DWORD *)this + 42) = *((_DWORD *)this + 41);
      if ( v7 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), v7, 0);
      break;
    case 0x1B:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      if ( (*((_BYTE *)this + 148) & 2) == 0 )
      {
        CRatingsControl::_SetStars(this, (CRatingsControl *)((char *)this + 168));
        CRatingsControl::_SetVisibleStars(this, (CRatingsControl *)((char *)this + 168));
        *((_DWORD *)this + 44) = 0;
      }
      v6 = *((_DWORD *)this + 11);
      if ( v6 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 16))(
          *(_DWORD *)(*(_DWORD *)v6 + 16),
          *((_DWORD *)this + 11));
      break;
    case 0x20:
      CRatingsControl::_SetDesiredState(this, 4, 4);
      return v4;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, v20);
  }
  return v4;
}
