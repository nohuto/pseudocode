/*
 * XREFs of _SHLimitInputEndSubclass@4 @ 0x69ADEE30
 * Callers:
 *     <none>
 * Callees:
 *     _GetWindowSubclass@16 @ 0x698C1E9C (_GetWindowSubclass@16.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GCInputLimiter@@QAEPAXI@Z @ 0x69ADDFBA (--_GCInputLimiter@@QAEPAXI@Z.c)
 */

int __thiscall SHLimitInputEndSubclass(HWND this, HWND hWnd)
{
  _BYTE v3[12]; // [esp+0h] [ebp-10h] BYREF

  if ( GetWindowSubclass(this, (SUBCLASSPROC)&v3[8], *(UINT_PTR *)v3, *(DWORD_PTR **)&v3[8]) )
  {
    SendMessageW(hWnd, 0x113u, 0x1D8uLL, *(LPARAM *)v3);
    RemoveWindowSubclass(0, *(SUBCLASSPROC *)v3, *(UINT_PTR *)&v3[4]);
    if ( *(_DWORD *)&v3[8] )
      CInputLimiter::`scalar deleting destructor'(*(void ***)&v3[8], *(unsigned int *)&v3[8]);
  }
  return 0;
}
