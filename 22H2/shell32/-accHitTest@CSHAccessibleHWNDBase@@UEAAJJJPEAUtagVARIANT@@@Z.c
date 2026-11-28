/*
 * XREFs of ?accHitTest@CSHAccessibleHWNDBase@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x18052EE20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSHAccessibleHWNDBase::accHitTest(
        CSHAccessibleHWNDBase *this,
        unsigned int a2,
        unsigned int a3,
        struct tagVARIANT *a4)
{
  unsigned int v8; // esi
  HWND v9; // rbx
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  VariantInit(a4);
  v8 = 1;
  v9 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
  if ( IsWindow(v9) )
  {
    GetWindowRect(v9, &Rect);
    if ( PtInRect(&Rect, (POINT)__PAIR64__(a3, a2)) )
    {
      a4->lVal = 0;
      a4->vt = 3;
      return 0;
    }
  }
  return v8;
}
