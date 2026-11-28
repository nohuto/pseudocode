/*
 * XREFs of _ImageList_LoadImageW@28 @ 0x69CEE555
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AAEJXZ @ 0x69BBB323 (-_ReloadImages@CRatingsControl@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HIMAGELIST __stdcall ImageList_LoadImageW(
        HINSTANCE hi,
        LPCWSTR lpbmp,
        int cx,
        int cGrow,
        COLORREF crMask,
        UINT uType,
        UINT uFlags)
{
  int (__thiscall *v7)(_DWORD, HINSTANCE, LPCWSTR, int, int, COLORREF, UINT, UINT); // esi

  v7 = (int (__thiscall *)(_DWORD, HINSTANCE, LPCWSTR, int, int, COLORREF, UINT, UINT))dword_69D43410;
  if ( dword_69D43410 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D43410, "ImageList_LoadImageW");
    v7 = (int (__thiscall *)(_DWORD, HINSTANCE, LPCWSTR, int, int, COLORREF, UINT, UINT))dword_69D43410;
  }
  if ( v7 )
    return (HIMAGELIST)v7(v7, hi, lpbmp, cx, cGrow, crMask, uType, uFlags);
  else
    return 0;
}
