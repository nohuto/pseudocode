/*
 * XREFs of ?_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z @ 0x69C1E66C
 * Callers:
 *     ?Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C1D020 (-Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetDocument@CSharePointView@@AAEJABU_GUID@@PAPAX@Z @ 0x69C1DCA7 (-_GetDocument@CSharePointView@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_GetEventObject@CSharePointView@@AAEJPAPAUIHTMLEventObj@@@Z @ 0x69C1DD33 (-_GetEventObject@CSharePointView@@AAEJPAPAUIHTMLEventObj@@@Z.c)
 *     ?_GetListViewCollection@CSharePointView@@AAEJPAPAUIHTMLElementCollection@@@Z @ 0x69C1DDD4 (-_GetListViewCollection@CSharePointView@@AAEJPAPAUIHTMLElementCollection@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z @ 0x69C1E0C9 (-_HeaderClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z.c)
 *     ?_SelectRow@CSharePointView@@AAEXJH@Z @ 0x69C1ED86 (-_SelectRow@CSharePointView@@AAEXJH@Z.c)
 */

int __thiscall CSharePointView::_OnKeyEvent(CSharePointView *this, struct tagVARIANT *a2)
{
  struct tagVARIANT *v3; // esi
  int result; // eax
  __int16 v5; // di
  signed int v6; // esi
  const struct _GUID *v7; // ecx
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, struct IHTMLElement **); // edi
  int v10; // ecx
  bool v11; // zf
  int v12; // eax
  int v13; // eax
  signed int v14; // ecx
  struct IHTMLEventObj *v15; // eax
  int ListViewCollection; // [esp+14h] [ebp-30h]
  struct IHTMLElementCollection *v17; // [esp+18h] [ebp-2Ch] BYREF
  void *v18; // [esp+1Ch] [ebp-28h] BYREF
  struct IHTMLEventObj *v19; // [esp+20h] [ebp-24h] BYREF
  unsigned int v20; // [esp+24h] [ebp-20h] BYREF
  unsigned int v21; // [esp+28h] [ebp-1Ch] BYREF
  void *v22; // [esp+2Ch] [ebp-18h] BYREF
  struct IHTMLElement *v23[4]; // [esp+30h] [ebp-14h] BYREF
  int v24; // [esp+40h] [ebp-4h]

  v3 = a2;
  result = CSharePointView::_GetEventObject((struct _GUID *)this, (int)a2, &v19);
  if ( result >= 0 && v19 )
  {
    v5 = 0;
    ListViewCollection = CSharePointView::_GetListViewCollection((struct _GUID *)this, &v17);
    if ( ListViewCollection < 0 || !v17 )
    {
      v5 = -1;
      goto LABEL_45;
    }
    ((void (__thiscall *)(HRESULT (__stdcall *)(IHTMLElementCollection *, int *), struct IHTMLElementCollection *, unsigned int *))v17->lpVtbl->get_length)(
      v17->lpVtbl->get_length,
      v17,
      &v21);
    ((void (__thiscall *)(HRESULT (__stdcall *)(IHTMLEventObj *, int *), struct IHTMLEventObj *, unsigned int *))v19->lpVtbl->get_keyCode)(
      v19->lpVtbl->get_keyCode,
      v19,
      &v20);
    v6 = *((_DWORD *)this + 442);
    if ( (int)v20 <= 36 )
    {
      switch ( v20 )
      {
        case 0x24u:
          v6 = 0;
          goto LABEL_37;
        case 0xDu:
          if ( v6 <= 0 )
          {
            v22 = 0;
            v24 = 0;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
            ListViewCollection = CSharePointView::_GetDocument(this, v7, &v22);
            if ( ListViewCollection >= 0 )
            {
              v23[0] = 0;
              LOBYTE(v24) = 1;
              v8 = v22;
              v9 = *(int (__thiscall **)(_DWORD, void *, struct IHTMLElement **))(*(_DWORD *)v22 + 40);
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v23);
              ListViewCollection = v9(v9, v8, v23);
              if ( ListViewCollection >= 0 )
                CSharePointView::_HeaderClicked((LPVOID *)this, v23[0], v10);
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v23);
              v5 = 0;
            }
            v24 = -1;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
          }
          else
          {
            ListViewCollection = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 445))(
                                   ***((_DWORD ***)this + 445),
                                   *((_DWORD *)this + 445),
                                   &_GUID_000214f1_0000_0000_c000_000000000046,
                                   &v18);
            if ( ListViewCollection >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, void *, CSharePointView *))(*(_DWORD *)v18 + 12))(
                *(_DWORD *)(*(_DWORD *)v18 + 12),
                v18,
                this);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
            }
          }
          goto LABEL_43;
        case 0x21u:
          v6 -= 8;
          break;
        case 0x22u:
          v6 += 8;
          break;
        case 0x23u:
          v6 = v21;
          break;
        default:
LABEL_27:
          v5 = -1;
LABEL_43:
          ((void (__thiscall *)(ULONG (__stdcall *)(IHTMLElementCollection *), struct IHTMLElementCollection *))v17->lpVtbl->Release)(
            v17->lpVtbl->Release,
            v17);
          v3 = a2;
LABEL_45:
          v3->vt = 11;
          v15 = v19;
          v3->iVal = v5;
          ((void (__thiscall *)(HRESULT (__stdcall *)(IHTMLEventObj *, VARIANT_BOOL), struct IHTMLEventObj *, int))v15->lpVtbl->put_cancelBubble)(
            v15->lpVtbl->put_cancelBubble,
            v15,
            -1);
          ((void (__thiscall *)(ULONG (__stdcall *)(IHTMLEventObj *), struct IHTMLEventObj *))v19->lpVtbl->Release)(
            v19->lpVtbl->Release,
            v19);
          return ListViewCollection;
      }
LABEL_36:
      v14 = v6;
      if ( v6 > 0 )
      {
LABEL_38:
        if ( v14 >= (int)(v21 - 1) )
        {
          v6 = v21 - 1;
        }
        else if ( v6 <= 0 )
        {
          v6 = 0;
        }
        CSharePointView::_SelectRow(this, v6, 1);
        goto LABEL_43;
      }
LABEL_37:
      v14 = 0;
      goto LABEL_38;
    }
    switch ( v20 )
    {
      case '%':
        v11 = (GetWindowLongW(*((HWND *)this + 433), -20) & 0x400000) == 0;
        v12 = *((_DWORD *)this + 443);
        if ( !v11 )
        {
LABEL_30:
          v13 = v12 + 1;
LABEL_35:
          *((_DWORD *)this + 443) = v13;
          goto LABEL_36;
        }
        break;
      case '&':
        --v6;
        goto LABEL_36;
      case '\'':
        v11 = (GetWindowLongW(*((HWND *)this + 433), -20) & 0x400000) == 0;
        v12 = *((_DWORD *)this + 443);
        if ( v11 )
          goto LABEL_30;
        break;
      case '(':
        ++v6;
        goto LABEL_36;
      default:
        goto LABEL_27;
    }
    if ( v12 <= 0 )
      goto LABEL_36;
    v13 = v12 - 1;
    goto LABEL_35;
  }
  return result;
}
