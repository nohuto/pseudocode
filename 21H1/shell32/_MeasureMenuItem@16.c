/*
 * XREFs of _MeasureMenuItem@16 @ 0x69A78870
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MeasureMenuItemText@@YGHPBGPAUtagSIZE@@@Z @ 0x69CB6650 (-MeasureMenuItemText@@YGHPBGPAUtagSIZE@@@Z.c)
 *     _ImageList_GetIconSize@12 @ 0x69CEE50F (_ImageList_GetIconSize@12.c)
 */

int __stdcall MeasureMenuItem(int a1, int a2, int a3, struct _IMAGELIST *himl)
{
  int v4; // esi
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-20h]
  struct tagSIZE *v10; // [esp+4h] [ebp-1Ch]
  int cy[2]; // [esp+Ch] [ebp-14h] BYREF
  int v12; // [esp+14h] [ebp-Ch]
  int v13; // [esp+18h] [ebp-8h] BYREF

  v4 = 0;
  if ( MeasureMenuItemText(v9, v10) )
  {
    v13 = 0;
    if ( himl && ImageList_GetIconSize(himl, &v13, cy) )
      v13 += 6;
    v5 = Global_WindowsStorage_Untyped_rgshil();
    v6 = v12;
    if ( *(_DWORD *)(v5 + 36) + 3 > v12 )
      v6 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 36) + 3;
    *(_DWORD *)(a1 + 16) = v6;
    if ( a3 )
      v4 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 32);
    v7 = v4 + cy[1] + v13 + 12;
    v4 = 1;
    *(_DWORD *)(a1 + 12) = v7;
  }
  return v4;
}
