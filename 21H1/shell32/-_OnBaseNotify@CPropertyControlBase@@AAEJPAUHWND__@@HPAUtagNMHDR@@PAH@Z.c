/*
 * XREFs of ?_OnBaseNotify@CPropertyControlBase@@AAEJPAUHWND__@@HPAUtagNMHDR@@PAH@Z @ 0x69BE8104
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IndentRect@@YGXPBU_MARGINS@@PAUtagRECT@@@Z @ 0x69BE7DED (-_IndentRect@@YGXPBU_MARGINS@@PAUtagRECT@@@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 */

int __thiscall CPropertyControlBase::_OnBaseNotify(
        CPropertyControlBase *this,
        HWND a2,
        int a3,
        struct tagNMHDR *a4,
        int *a5)
{
  struct tagNMHDR *v5; // esi
  int v6; // ebx
  HWND v8; // eax
  int idFrom; // eax
  int v10; // edx
  const WCHAR **x; // edx
  WPARAM v13; // [esp+8h] [ebp-40h]
  const WCHAR *v14; // [esp+Ch] [ebp-3Ch]
  LPARAM v15; // [esp+10h] [ebp-38h]
  tagPOINT Points; // [esp+24h] [ebp-24h] BYREF
  int v17[4]; // [esp+34h] [ebp-14h] BYREF

  v5 = a4;
  v6 = 0;
  *a5 = 0;
  if ( !a4 )
    return v6;
  v8 = (HWND)*((_DWORD *)this + 17);
  if ( !v8 || a4->hwndFrom != v8 )
    return v6;
  idFrom = a4->idFrom;
  switch ( idFrom )
  {
    case -530:
      x = (const WCHAR **)((char *)this + 148);
      Points.x = (LONG)this + 148;
      if ( !*((_DWORD *)this + 37) )
      {
        if ( (*(int (__thiscall **)(_DWORD, char *, char *))(*((_DWORD *)this + 9) + 76))(
               *(_DWORD *)(*((_DWORD *)this + 9) + 76),
               (char *)this + 36,
               (char *)this + 148) < 0 )
        {
LABEL_16:
          *a5 = 1;
          return v6;
        }
        v5 = a4;
        x = (const WCHAR **)Points.x;
      }
      v14 = *x;
      HIDWORD(v5->idFrom) = *x;
      if ( lstrlenW(v14) > 1000 )
        *(_WORD *)(HIDWORD(v5->idFrom) + 2000) = 0;
      goto LABEL_16;
    case -522:
      CoTaskMemFree(*((LPVOID *)this + 37));
      *((_DWORD *)this + 37) = 0;
      *((_DWORD *)this + 32) = 0;
      if ( !GetCursorPos(&Points) || WindowFromPoint(Points) != *((HWND *)this + 15) )
        CPropertyControlBase::_SetDesiredState(this, 0, 2);
      goto LABEL_16;
    case -521:
      (*(void (__thiscall **)(CPropertyControlBase *, _DWORD, _DWORD, tagPOINT *))(*(_DWORD *)this + 88))(
        this,
        *((_DWORD *)this + 15),
        0,
        &Points);
      MapWindowPoints(*((HWND *)this + 15), 0, &Points, 2u);
      (*(void (__thiscall **)(CPropertyControlBase *, _DWORD, _DWORD, _DWORD, int *))(*(_DWORD *)this + 92))(
        this,
        *((_DWORD *)this + 15),
        0,
        *((_DWORD *)this + 30),
        v17);
      _IndentRect(v17, &Points);
      HIDWORD(v13) = v10;
      LODWORD(v13) = 1;
      SendMessageW(*((HWND *)this + 17), 0x41Fu, v13, v15);
      SetWindowPos(*((HWND *)this + 17), 0, Points.x, Points.y, 0, 0, 0x11u);
      v6 = 1;
      HIDWORD(a4->idFrom) |= 0x10u;
      *((_DWORD *)this + 32) = 1;
      *a5 = 1;
      break;
  }
  return v6;
}
