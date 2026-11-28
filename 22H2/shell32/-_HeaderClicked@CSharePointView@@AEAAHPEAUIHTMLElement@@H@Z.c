/*
 * XREFs of ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x180471234
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x1804717A0 (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x1804719DC (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x180471590 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::_HeaderClicked(LPVOID *this, struct IHTMLElement *a2)
{
  unsigned int v4; // esi
  BSTR v5; // rax
  OLECHAR *v6; // rbx
  VARIANTARG psz; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  v5 = SysAllocString(L"SORTINGFIELDS");
  v6 = v5;
  if ( v5 )
  {
    memset(&psz, 0, sizeof(psz));
    if ( ((int (__fastcall *)(struct IHTMLElement *, BSTR, _QWORD, VARIANTARG *))a2->lpVtbl->getAttribute)(
           a2,
           v5,
           0LL,
           &psz) >= 0 )
    {
      if ( psz.vt == 8 )
      {
        v4 = 1;
        CoTaskMemFree(this[236]);
        if ( SHStrDupW(psz.bstrVal, (LPWSTR *)this + 236) >= 0 )
          CSharePointView::_Navigate((CSharePointView *)this);
      }
      else
      {
        v4 = 0;
      }
      VariantClear(&psz);
    }
  }
  SysFreeString(v6);
  return v4;
}
