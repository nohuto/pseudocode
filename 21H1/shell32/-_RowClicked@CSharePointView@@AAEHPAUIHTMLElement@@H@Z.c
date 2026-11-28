/*
 * XREFs of ?_RowClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z @ 0x69C1EB76
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AAEJHPAUtagVARIANT@@@Z @ 0x69C1E4A3 (-_OnClickEvent@CSharePointView@@AAEJHPAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SelectRow@CSharePointView@@AAEXJH@Z @ 0x69C1ED86 (-_SelectRow@CSharePointView@@AAEXJH@Z.c)
 */

int __thiscall CSharePointView::_RowClicked(CSharePointView *this, struct IHTMLElement *a2, int a3)
{
  struct IHTMLElement *v4; // edi
  int v5; // esi
  int v6; // ecx
  int v8; // [esp+10h] [ebp-30h]
  int v9; // [esp+14h] [ebp-2Ch]
  void *v10; // [esp+18h] [ebp-28h] BYREF
  unsigned int v11; // [esp+1Ch] [ebp-24h] BYREF
  void *v12; // [esp+20h] [ebp-20h] BYREF
  unsigned int v13; // [esp+24h] [ebp-1Ch] BYREF
  BSTR bstrString; // [esp+28h] [ebp-18h] BYREF
  LPCWSTR pszStr1[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v16; // [esp+3Ch] [ebp-4h]

  v4 = a2;
  v13 = -1;
  v9 = 0;
  v8 = 0;
  pszStr1[0] = 0;
  v16 = 0;
  ((void (__thiscall *)(ULONG (__stdcall *)(IHTMLElement *), struct IHTMLElement *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  while ( ((int (__thiscall *)(HRESULT (__stdcall *)(IHTMLElement *, BSTR *), struct IHTMLElement *, LPCWSTR *))v4->lpVtbl->get_tagName)(
            v4->lpVtbl->get_tagName,
            v4,
            pszStr1) >= 0 )
  {
    if ( !pszStr1[0] )
      goto LABEL_23;
    if ( !StrCmpICW(pszStr1[0], L"TR")
      || ((int (__thiscall *)(HRESULT (__stdcall *)(IHTMLElement *, IHTMLElement **), struct IHTMLElement *, unsigned int *))v4->lpVtbl->get_parentElement)(
           v4->lpVtbl->get_parentElement,
           v4,
           &v11) < 0
      || !v11 )
    {
      break;
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IHTMLElement *), struct IHTMLElement *))v4->lpVtbl->Release)(
      v4->lpVtbl->Release,
      v4);
    v4 = (struct IHTMLElement *)v11;
    SysFreeString((BSTR)pszStr1[0]);
    pszStr1[0] = 0;
  }
  if ( !pszStr1[0] || StrCmpICW(pszStr1[0], L"TR") )
  {
LABEL_23:
    CSharePointView::_SelectRow(this, *((_DWORD *)this + 442), 0);
    goto LABEL_24;
  }
  bstrString = 0;
  LOBYTE(v16) = 1;
  v9 = 1;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IHTMLElement *, BSTR *), struct IHTMLElement *, BSTR *))v4->lpVtbl->get_id)(
         v4->lpVtbl->get_id,
         v4,
         &bstrString) >= 0
    && bstrString )
  {
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IHTMLElement *, const IID *const, void **), struct IHTMLElement *, GUID *, void **))v4->lpVtbl->QueryInterface)(
           v4->lpVtbl->QueryInterface,
           v4,
           &_GUID_3050f23c_98b5_11cf_bb82_00aa00bdce0b,
           &v10) >= 0
      && v10 )
    {
      (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 76))(
        *(_DWORD *)(*(_DWORD *)v10 + 76),
        v10,
        &v13);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    if ( v13 == *((_DWORD *)this + 442) && !a3 )
    {
      v5 = 1;
      v8 = 1;
      goto LABEL_20;
    }
  }
  else
  {
    v9 = 0;
  }
  v5 = v9;
LABEL_20:
  LOBYTE(v16) = 0;
  SysFreeString(bstrString);
  if ( v5 )
  {
    *((_DWORD *)this + 442) = v13;
    goto LABEL_24;
  }
  if ( !v8 )
    goto LABEL_23;
LABEL_24:
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 445))(
         ***((_DWORD ***)this + 445),
         *((_DWORD *)this + 445),
         &_GUID_000214f1_0000_0000_c000_000000000046,
         &v12) >= 0 )
  {
    v6 = *(_DWORD *)v12;
    if ( a3 )
      (*(void (__thiscall **)(_DWORD, void *, CSharePointView *))(v6 + 12))(*(_DWORD *)(v6 + 12), v12, this);
    else
      (*(void (__thiscall **)(_DWORD, void *, CSharePointView *, int))(v6 + 16))(*(_DWORD *)(v6 + 16), v12, this, 2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  ((void (__thiscall *)(ULONG (__stdcall *)(IHTMLElement *), struct IHTMLElement *))v4->lpVtbl->Release)(
    v4->lpVtbl->Release,
    v4);
  SysFreeString((BSTR)pszStr1[0]);
  return v9;
}
