/*
 * XREFs of ?accHitTest@CSHAccessibleHWNDBase@@UAGJJJPAUtagVARIANT@@@Z @ 0x69CB1EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CSHAccessibleHWNDBase::accHitTest(CSHAccessibleHWNDBase *this, POINT pt, struct tagVARIANT *pvarg)
{
  int v3; // ebx
  HWND v4; // esi
  tagRECT Rect; // [esp+10h] [ebp-14h] BYREF

  VariantInit(pvarg);
  v3 = 1;
  v4 = (HWND)(*(int (__thiscall **)(CSHAccessibleHWNDBase *))(*(_DWORD *)this + 116))(this);
  if ( IsWindow(v4) )
  {
    GetWindowRect(v4, &Rect);
    if ( PtInRect(&Rect, pt) )
    {
      v3 = 0;
      pvarg->vt = 3;
      pvarg->lVal = 0;
    }
  }
  return v3;
}
