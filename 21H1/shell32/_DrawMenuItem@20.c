/*
 * XREFs of _DrawMenuItem@20 @ 0x69A78590
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ImageList_Draw@24 @ 0x69CEE41F (_ImageList_Draw@24.c)
 *     _ImageList_GetIconSize@12 @ 0x69CEE50F (_ImageList_GetIconSize@12.c)
 */

void __stdcall DrawMenuItem(int a1, LPCWSTR lpString, int i, HIMAGELIST himl, int a5)
{
  bool v5; // zf
  LPCWSTR v6; // ecx
  __int16 v7; // ax
  COLORREF SysColor; // eax
  COLORREF v9; // eax
  HBRUSH SysColorBrush; // eax
  COLORREF v11; // eax
  HBRUSH v12; // eax
  UINT v13; // edi
  COLORREF v14; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // edi
  __int64 v19; // rax
  int v20; // esi
  int v21; // [esp-4h] [ebp-40h]
  LPCWSTR lpchText; // [esp+Ch] [ebp-30h] BYREF
  UINT fStyle; // [esp+10h] [ebp-2Ch]
  tagSIZE sz; // [esp+14h] [ebp-28h] BYREF
  tagRECT rc; // [esp+1Ch] [ebp-20h] BYREF
  int cy; // [esp+2Ch] [ebp-10h] BYREF
  int v27; // [esp+30h] [ebp-Ch] BYREF

  v5 = (*(_BYTE *)(a1 + 12) & 3) == 0;
  lpchText = lpString;
  if ( !v5 )
  {
    fStyle = 0;
    v6 = lpString;
    do
      v7 = *v6++;
    while ( v7 != (_WORD)fStyle );
    GetTextExtentPointW(*(HDC *)(a1 + 24), lpString, v6 - (lpString + 1), &sz);
    if ( (*(_BYTE *)(a1 + 16) & 0x41) != 0 )
    {
      SysColor = GetSysColor(13);
      SetBkColor(*(HDC *)(a1 + 24), SysColor);
      v9 = GetSysColor(14);
      SetTextColor(*(HDC *)(a1 + 24), v9);
      SysColorBrush = GetSysColorBrush(13);
      FillRect(*(HDC *)(a1 + 24), (const RECT *)(a1 + 28), SysColorBrush);
      v21 = 17;
    }
    else
    {
      v11 = GetSysColor(7);
      SetTextColor(*(HDC *)(a1 + 24), v11);
      v12 = GetSysColorBrush(4);
      FillRect(*(HDC *)(a1 + 24), (const RECT *)(a1 + 28), v12);
      v21 = 16;
    }
    v13 = 1;
    v5 = (*(_BYTE *)(a1 + 16) & 6) == 0;
    fStyle = 1;
    if ( !v5 )
    {
      v13 = 3;
      fStyle = 3;
      v14 = GetSysColor(v21);
      SetTextColor(*(HDC *)(a1 + 24), v14);
    }
    v15 = 0;
    v27 = 0;
    v16 = 6;
    if ( himl )
    {
      if ( ImageList_GetIconSize(himl, &v27, &cy) )
      {
        ImageList_Draw(
          himl,
          (*(_DWORD *)(a1 + 16) >> 3) & 1,
          *(HDC *)(a1 + 24),
          *(_DWORD *)(a1 + 28) + 6,
          *(_DWORD *)(a1 + 32) + (*(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32) - cy) / 2,
          v13);
        v16 = 6;
        v15 = v27 + 6;
        v27 += 6;
      }
      else
      {
        v15 = v27;
        v16 = 6;
      }
    }
    rc = *(tagRECT *)(a1 + 28);
    if ( i != -1 || !v15 )
    {
      v17 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 32);
      v15 = v27;
      v16 = v17 + 12;
    }
    rc.left += v16 + v15;
    rc.right -= a5;
    DrawTextW(*(HDC *)(a1 + 24), lpchText, wcslen(lpchText), &rc, 0x8024u);
    if ( i != -1 )
    {
      v18 = v27 + 6 + *(_DWORD *)(a1 + 28);
      v19 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 36);
      v20 = ((int)v19 - HIDWORD(v19)) >> 1;
      Shell_GetImageLists(0, (HIMAGELIST *)&lpchText);
      ImageList_Draw((HIMAGELIST)lpchText, i, *(HDC *)(a1 + 24), v18, v20, fStyle);
    }
  }
}
