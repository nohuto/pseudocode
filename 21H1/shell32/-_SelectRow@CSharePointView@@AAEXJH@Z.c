/*
 * XREFs of ?_SelectRow@CSharePointView@@AAEXJH@Z @ 0x69C1ED86
 * Callers:
 *     ?OnSetFocus@CSharePointView@@AAEXXZ @ 0x69C1D227 (-OnSetFocus@CSharePointView@@AAEXXZ.c)
 *     ?_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z @ 0x69C1E66C (-_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z.c)
 *     ?_RowClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z @ 0x69C1EB76 (-_RowClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetFocusOnRow@CSharePointView@@AAEJPAUIHTMLElement@@@Z @ 0x69C1D40E (-SetFocusOnRow@CSharePointView@@AAEJPAUIHTMLElement@@@Z.c)
 *     ?_GetRowElement@CSharePointView@@AAEJJPAPAUIHTMLElement@@@Z @ 0x69C1DFE5 (-_GetRowElement@CSharePointView@@AAEJJPAPAUIHTMLElement@@@Z.c)
 */

void __thiscall CSharePointView::_SelectRow(struct _GUID *this, int a2, int a3)
{
  __int16 v4; // ax
  BSTR v5; // eax
  OLECHAR *v6; // esi
  __int64 v7; // [esp+1Ch] [ebp-1Ch]
  struct IHTMLElement *v8; // [esp+24h] [ebp-14h] BYREF
  int v9; // [esp+34h] [ebp-4h]

  if ( CSharePointView::_GetRowElement(this, a2, &v8) >= 0 )
  {
    if ( a3 )
    {
      *(_DWORD *)((char *)&v7 + 2) = 0;
      HIWORD(v7) = 0;
      if ( a2 >= *(_DWORD *)this[110].Data4 )
        v4 = 0;
      else
        v4 = -1;
      LOWORD(v7) = v4;
      ((void (__thiscall *)(HRESULT (__stdcall *)(IHTMLElement *, VARIANT), struct IHTMLElement *, int, _DWORD, _DWORD, _DWORD))v8->lpVtbl->scrollIntoView)(
        v8->lpVtbl->scrollIntoView,
        v8,
        11,
        0,
        v7,
        HIDWORD(v7));
      ((void (__thiscall *)(HRESULT (__stdcall *)(IHTMLElement *), struct IHTMLElement *))v8->lpVtbl->click)(
        v8->lpVtbl->click,
        v8);
      CSharePointView::SetFocusOnRow((CSharePointView *)this, v8);
      *(_DWORD *)this[110].Data4 = a2;
    }
    else
    {
      v5 = SysAllocString(&pszSubIdList);
      v6 = v5;
      v9 = 0;
      if ( v5 )
        ((void (__thiscall *)(HRESULT (__stdcall *)(IHTMLElement *, BSTR), struct IHTMLElement *, BSTR))v8->lpVtbl->put_className)(
          v8->lpVtbl->put_className,
          v8,
          v5);
      *(_DWORD *)this[110].Data4 = 0;
      v9 = -1;
      SysFreeString(v6);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IHTMLElement *), struct IHTMLElement *))v8->lpVtbl->Release)(
      v8->lpVtbl->Release,
      v8);
  }
}
