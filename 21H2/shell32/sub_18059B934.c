/*
 * XREFs of sub_18059B934 @ 0x18059B934
 * Callers:
 *     sub_18059B830 @ 0x18059B830 (sub_18059B830.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18059BDCC @ 0x18059BDCC (sub_18059BDCC.c)
 *     sub_18059BE74 @ 0x18059BE74 (sub_18059BE74.c)
 */

__int64 __fastcall sub_18059B934(int **a1, HDC a2, WCHAR *a3, int a4, tagRECT *lprc, UINT format)
{
  HGDIOBJ CurrentObject; // rdi
  int v11; // ecx
  int v12; // eax
  unsigned int *v13; // rcx
  HWND v14; // rdi
  unsigned int v15; // ebp
  DPI_AWARENESS_CONTEXT WindowDpiAwarenessContext; // rax
  UINT DpiForWindow; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int *v20; // r11
  int v21; // r10d
  HFONT FontIndirectW; // rax
  HFONT v23; // rbx
  HGDIOBJ v24; // rdi
  _DWORD pv[24]; // [rsp+30h] [rbp-A8h] BYREF

  CurrentObject = GetCurrentObject(a2, 6u);
  if ( !CurrentObject )
    return 1LL;
  memset(pv, 0, 0x5CuLL);
  if ( GetObjectW(CurrentObject, 92, pv) <= 0 )
    return 1LL;
  v11 = **a1;
  if ( v11 == 1 )
  {
    v12 = sub_18059BDCC(*a1[2], *(HWND *)a1[3]);
LABEL_13:
    *a1[1] = v12;
    goto LABEL_14;
  }
  if ( !v11 )
  {
    v13 = *(unsigned int **)a1[4];
    if ( v13 )
    {
      v18 = *v13;
      v19 = (unsigned int)*a1[2];
    }
    else
    {
      v14 = *(HWND *)a1[3];
      v15 = *a1[2];
      WindowDpiAwarenessContext = GetWindowDpiAwarenessContext(v14);
      if ( AreDpiAwarenessContextsEqual(WindowDpiAwarenessContext, (DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFCLL) )
        DpiForWindow = GetDpiForWindow(v14);
      else
        DpiForWindow = GetDpiForSystem();
      v18 = DpiForWindow;
      v19 = v15;
    }
    v12 = sub_18059BE74(v19, v18, 1LL);
    goto LABEL_13;
  }
LABEL_14:
  v20 = a1[2];
  v21 = *a1[1];
  if ( v21 == *v20 && v21 == pv[0] )
  {
    DrawTextExW(a2, a3, a4, lprc, format, 0LL);
  }
  else
  {
    *v20 = v21;
    FontIndirectW = CreateFontIndirectW((const LOGFONTW *)a1[2]);
    v23 = FontIndirectW;
    if ( FontIndirectW )
    {
      v24 = SelectObject(a2, FontIndirectW);
      DrawTextExW(a2, a3, a4, lprc, format, 0LL);
      SelectObject(a2, v24);
      DeleteObject(v23);
    }
  }
  return 1LL;
}
