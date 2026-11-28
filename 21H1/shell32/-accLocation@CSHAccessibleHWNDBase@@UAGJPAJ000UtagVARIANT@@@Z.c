/*
 * XREFs of ?accLocation@CSHAccessibleHWNDBase@@UAGJPAJ000UtagVARIANT@@@Z @ 0x69CB1F90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CSHAccessibleHWNDBase::accLocation(
        CSHAccessibleHWNDBase *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT a6)
{
  int v6; // ebx
  HWND v7; // esi
  LONG left; // ecx
  LONG top; // edx
  tagRECT Rect; // [esp+1Ch] [ebp-14h] BYREF

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  v6 = -2147352573;
  v7 = (HWND)(*(int (__thiscall **)(CSHAccessibleHWNDBase *))(*(_DWORD *)this + 116))(this);
  if ( IsWindow(v7) )
  {
    GetWindowRect(v7, &Rect);
    left = Rect.left;
    top = Rect.top;
    *a2 = Rect.left;
    *a3 = top;
    *a4 = Rect.right - left;
    v6 = 0;
    *a5 = Rect.bottom - top;
  }
  return v6;
}
