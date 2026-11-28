/*
 * XREFs of _ImageList_SetBkColor@8 @ 0x69CEE5A7
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AAEHXZ @ 0x69B0E578 (-_EnsureImageList@CBooleanCheckMarkControl@@AAEHXZ.c)
 *     ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D (-_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
{
  int (__thiscall *v2)(_DWORD, HIMAGELIST, COLORREF); // esi

  v2 = (int (__thiscall *)(_DWORD, HIMAGELIST, COLORREF))dword_69D4341C;
  if ( dword_69D4341C == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D4341C, "ImageList_SetBkColor");
    v2 = (int (__thiscall *)(_DWORD, HIMAGELIST, COLORREF))dword_69D4341C;
  }
  if ( v2 )
    return v2(v2, himl, clrBk);
  else
    return 0;
}
