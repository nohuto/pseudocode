/*
 * XREFs of _ImageList_AddMasked@12 @ 0x69CEE3D8
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IAEXXZ @ 0x69B9A8C8 (-CreateStandardImageList@CRegTreeOptions@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall ImageList_AddMasked(HIMAGELIST himl, HBITMAP hbmImage, COLORREF crMask)
{
  int (__thiscall *v3)(_DWORD, HIMAGELIST, HBITMAP, COLORREF); // esi

  v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, HBITMAP, COLORREF))dword_69D4340C;
  if ( dword_69D4340C == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D4340C, "ImageList_AddMasked");
    v3 = (int (__thiscall *)(_DWORD, HIMAGELIST, HBITMAP, COLORREF))dword_69D4340C;
  }
  if ( v3 )
    return v3(v3, himl, hbmImage, crMask);
  else
    return -1;
}
