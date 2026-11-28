/*
 * XREFs of sub_18010428C @ 0x18010428C
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18010428C(__int64 a1, HWND a2, HDC a3)
{
  HWND DlgItem; // rax
  void *v7; // rcx
  void *v8; // rcx
  tagRECT v9; // [rsp+30h] [rbp-29h] BYREF
  tagRECT v10; // [rsp+40h] [rbp-19h] BYREF
  RECT pRect; // [rsp+50h] [rbp-9h] BYREF
  RECT v12; // [rsp+60h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+17h] BYREF
  DTBGOPTS pOptions; // [rsp+80h] [rbp+27h] BYREF

  if ( *(_QWORD *)(a1 + 72) )
  {
    DlgItem = GetDlgItem(a2, 1);
    if ( DlgItem )
    {
      if ( GetWindowRect(DlgItem, &Rect) )
      {
        if ( GetClientRect(a2, &v9) )
        {
          v10.top = 0;
          v10.left = 0;
          v10.bottom = 9;
          v10.right = 20;
          MapDialogRect(a2, &v10);
          MapWindowPoints(0LL, a2, (LPPOINT)&Rect, 2u);
          v7 = *(void **)(a1 + 72);
          pRect.top = Rect.top - v10.bottom;
          pRect.bottom = v9.bottom;
          pRect.left = v9.left;
          pRect.right = v9.right;
          DrawThemeBackground(v7, a3, 15, 0, &pRect, 0LL);
          v8 = *(void **)(a1 + 72);
          v12.top = v9.top;
          v12.bottom = pRect.top;
          v12.right = v9.right;
          v12.left = v9.left;
          pOptions.rcClip = 0LL;
          pOptions.dwSize = 24;
          pOptions.dwFlags = 4;
          DrawThemeBackgroundEx(v8, a3, 4, 0, &v12, &pOptions);
        }
      }
    }
  }
}
