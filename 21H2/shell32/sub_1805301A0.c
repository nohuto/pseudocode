/*
 * XREFs of sub_1805301A0 @ 0x1805301A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805301A0(__int64 a1, unsigned int a2, unsigned int a3, VARIANTARG *a4)
{
  unsigned int v8; // esi
  HWND v9; // rbx
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  VariantInit(a4);
  v8 = 1;
  v9 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 232LL))(a1);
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
