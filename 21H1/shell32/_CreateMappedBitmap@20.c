/*
 * XREFs of _CreateMappedBitmap@20 @ 0x69CEE110
 * Callers:
 *     _UpdateTTBitmap@0 @ 0x69A15BD3 (_UpdateTTBitmap@0.c)
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IAEXXZ @ 0x69B9A8C8 (-CreateStandardImageList@CRegTreeOptions@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HBITMAP __stdcall CreateMappedBitmap(
        HINSTANCE hInstance,
        INT_PTR idBitmap,
        UINT wFlags,
        LPCOLORMAP lpColorMap,
        int iNumMaps)
{
  int (__thiscall *v5)(_DWORD, HINSTANCE, _DWORD, _DWORD, UINT, LPCOLORMAP); // esi

  v5 = (int (__thiscall *)(_DWORD, HINSTANCE, _DWORD, _DWORD, UINT, LPCOLORMAP))dword_69D433E4;
  if ( dword_69D433E4 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D433E4, (const CHAR *)8);
    v5 = (int (__thiscall *)(_DWORD, HINSTANCE, _DWORD, _DWORD, UINT, LPCOLORMAP))dword_69D433E4;
  }
  if ( v5 )
    return (HBITMAP)v5(v5, hInstance, idBitmap, HIDWORD(idBitmap), wFlags, lpColorMap);
  else
    return 0;
}
