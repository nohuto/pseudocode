/*
 * XREFs of _GetWindowSubclass@16 @ 0x698C1E9C
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z @ 0x698C1BB3 (-_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z.c)
 *     _SHLimitInputEndSubclass@4 @ 0x69ADEE30 (_SHLimitInputEndSubclass@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

BOOL __stdcall GetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR *pdwRefData)
{
  int v4; // edx
  int v5; // ecx
  int (__thiscall *v6)(_DWORD, int, int, _DWORD, SUBCLASSPROC); // esi
  int v7; // ebx
  int v8; // edi

  v6 = (int (__thiscall *)(_DWORD, int, int, _DWORD, SUBCLASSPROC))dword_69D42D68;
  v7 = v5;
  v8 = v4;
  if ( dword_69D42D68 == -1 )
  {
    _GetProcFromComCtl32(&dword_69D42D68, 411);
    v6 = (int (__thiscall *)(_DWORD, int, int, _DWORD, SUBCLASSPROC))dword_69D42D68;
  }
  if ( v6 )
    return v6(v6, v7, v8, 0, pfnSubclass);
  else
    return 0;
}
