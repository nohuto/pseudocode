/*
 * XREFs of _DestroyPropsheetPageArray@4 @ 0x69CEE29B
 * Callers:
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HMODULE __stdcall DestroyPropsheetPageArray(void *a1)
{
  int (__thiscall *v1)(_DWORD, void *); // esi
  HMODULE result; // eax

  v1 = (int (__thiscall *)(_DWORD, void *))dword_69D433E8;
  if ( dword_69D433E8 == -1 )
  {
    result = _GetProcFromComCtl32((HMODULE *)&dword_69D433E8, (const CHAR *)0xA5);
    v1 = (int (__thiscall *)(_DWORD, void *))dword_69D433E8;
  }
  if ( v1 )
    return (HMODULE)v1(v1, a1);
  return result;
}
