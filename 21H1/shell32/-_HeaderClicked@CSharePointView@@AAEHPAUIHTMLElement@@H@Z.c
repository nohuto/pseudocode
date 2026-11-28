/*
 * XREFs of ?_HeaderClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z @ 0x69C1E0C9
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AAEJHPAUtagVARIANT@@@Z @ 0x69C1E4A3 (-_OnClickEvent@CSharePointView@@AAEJHPAUtagVARIANT@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z @ 0x69C1E66C (-_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Navigate@CSharePointView@@AAEJXZ @ 0x69C1E2C8 (-_Navigate@CSharePointView@@AAEJXZ.c)
 */

int __thiscall CSharePointView::_HeaderClicked(LPVOID *this, struct IHTMLElement *a2, int a3)
{
  int v3; // ebx
  OLECHAR *v4; // esi
  VARIANTARG pvarg; // [esp+1Ch] [ebp-20h] BYREF
  int v8; // [esp+38h] [ebp-4h]

  v3 = 0;
  v4 = SysAllocString(L"SORTINGFIELDS");
  v8 = 0;
  if ( v4 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IHTMLElement *, BSTR, LONG, VARIANT *), struct IHTMLElement *, OLECHAR *, _DWORD, VARIANTARG *))a2->lpVtbl->getAttribute)(
           a2->lpVtbl->getAttribute,
           a2,
           v4,
           0,
           &pvarg) >= 0 )
    {
      if ( pvarg.vt == 8 )
      {
        v3 = 1;
        CoTaskMemFree(this[444]);
        if ( SHStrDupW(pvarg.bstrVal, (LPWSTR *)this + 444) >= 0 )
          CSharePointView::_Navigate((CSharePointView *)this);
      }
      VariantClear(&pvarg);
    }
  }
  SysFreeString(v4);
  return v3;
}
