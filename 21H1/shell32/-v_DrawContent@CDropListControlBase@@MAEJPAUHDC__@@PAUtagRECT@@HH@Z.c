/*
 * XREFs of ?v_DrawContent@CDropListControlBase@@MAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69B0F9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCompositeMismatch@CDropListControlBase@@KGJPAPAG@Z @ 0x69B0E712 (-_GetCompositeMismatch@CDropListControlBase@@KGJPAPAG@Z.c)
 */

HRESULT __thiscall CDropListControlBase::v_DrawContent(HTHEME *this, HDC hdc, struct tagRECT *a3, char a4, int a5)
{
  HTHEME *v5; // ebx
  DWORD Layout; // eax
  HRESULT result; // eax
  HTHEME v8; // ecx
  int SystemMetrics; // eax
  LONG right; // ecx
  UINT v11; // esi
  COLORREF TextColor; // eax
  int v13; // [esp+10h] [ebp-44h]
  HRESULT v15; // [esp+18h] [ebp-3Ch]
  LPCWSTR lpchText; // [esp+1Ch] [ebp-38h] BYREF
  DTBGOPTS pOptions; // [esp+20h] [ebp-34h] BYREF
  tagRECT rc; // [esp+38h] [ebp-1Ch] BYREF
  SIZE psz; // [esp+48h] [ebp-Ch] BYREF

  v13 = 0;
  v5 = this;
  memset(&pOptions, 0, sizeof(pOptions));
  pOptions.dwSize = 24;
  Layout = GetLayout(hdc);
  if ( ((unsigned int)v5[20] & 0x200) != 0 && (Layout == -1 || (Layout & 1) == 0) )
  {
    v13 = 1;
    pOptions.dwFlags = 32;
  }
  psz.cy = 0;
  if ( !a5 && (a4 & 0x10) == 0 )
  {
    psz.cx = 0;
    psz.cy = 0;
    DrawThemeBackgroundEx(this[53], hdc, 1, ((a4 & 2) != 0) + 1, a3, &pOptions);
    v5 = this;
    result = GetThemePartSize(this[53], hdc, 1, ((a4 & 2) != 0) + 1, 0, TS_TRUE, &psz);
    if ( result < 0 )
      return result;
    psz.cy = psz.cx + 6;
  }
  lpchText = 0;
  result = -2147467259;
  v15 = -2147467259;
  if ( v5[55] )
  {
    result = (*((int (__thiscall **)(HTHEME *, HTHEME, LPCWSTR *))*v5 + 31))(v5, v5[54], &lpchText);
    v15 = result;
    if ( result >= 0 )
      goto LABEL_18;
  }
  v8 = v5[11];
  if ( v8 && ((_BYTE)v5[20] & 8) != 0 )
  {
    if ( v5[56] )
      result = CDropListControlBase::_GetCompositeMismatch((char **)&lpchText);
    else
      result = (*(int (__thiscall **)(_DWORD, HTHEME, LPCWSTR *))(*(_DWORD *)v8 + 28))(
                 *(_DWORD *)(*(_DWORD *)v8 + 28),
                 v8,
                 &lpchText);
    v15 = result;
  }
  if ( result >= 0 )
  {
LABEL_18:
    rc = *a3;
    if ( (a4 & 6) != 0 )
    {
      SystemMetrics = GetSystemMetrics(7);
      if ( v13 )
      {
        right = rc.right - SystemMetrics;
LABEL_24:
        rc.right = right - psz.cy;
        v11 = (a4 & 0x10) != 0 ? 2576 : 34852;
        if ( v13 )
          v11 |= 0x20002u;
        if ( a5 )
          v11 = v11 & 0xFFFB7BFF | 0x400;
        if ( ((unsigned int)v5[20] & 0x100) != 0 )
        {
          TextColor = GetTextColor(hdc);
          DUIDrawShadowText(hdc, lpchText, -1, &rc, v11, TextColor);
        }
        else
        {
          DrawTextW(hdc, lpchText, -1, &rc, v11);
        }
        if ( a5 )
          *a3 = rc;
        CoTaskMemFree((LPVOID)lpchText);
        return v15;
      }
      rc.left += SystemMetrics;
    }
    else
    {
      rc.top += 3;
    }
    right = rc.right;
    goto LABEL_24;
  }
  return result;
}
