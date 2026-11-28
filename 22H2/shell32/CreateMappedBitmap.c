/*
 * XREFs of CreateMappedBitmap @ 0x18057C060
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180229C94 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1803C65BC (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

HBITMAP __stdcall CreateMappedBitmap(
        HINSTANCE hInstance,
        INT_PTR idBitmap,
        UINT wFlags,
        LPCOLORMAP lpColorMap,
        int iNumMaps)
{
  HBITMAP result; // rax

  result = (HBITMAP)qword_1806FFDF8;
  if ( qword_1806FFDF8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFDF8, (const CHAR *)8);
    result = (HBITMAP)qword_1806FFDF8;
  }
  if ( result )
    return (HBITMAP)((__int64 (__fastcall *)(HINSTANCE, INT_PTR, _QWORD, LPCOLORMAP, int))result)(
                      hInstance,
                      idBitmap,
                      wFlags,
                      lpColorMap,
                      iNumMaps);
  return result;
}
