/*
 * XREFs of ?GetWindow@CSHAccessibleBase@@UAGJPAPAUHWND__@@@Z @ 0x69CB1CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __stdcall CSHAccessibleBase::GetWindow(CSHAccessibleBase *this, HWND *a2)
{
  HWND v2; // eax

  v2 = (HWND)(*(int (__thiscall **)(char *))(*((_DWORD *)this - 1) + 116))((char *)this - 4);
  *a2 = v2;
  return !IsWindow(v2);
}
