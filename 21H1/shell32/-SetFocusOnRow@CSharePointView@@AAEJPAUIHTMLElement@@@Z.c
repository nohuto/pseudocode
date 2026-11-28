/*
 * XREFs of ?SetFocusOnRow@CSharePointView@@AAEJPAUIHTMLElement@@@Z @ 0x69C1D40E
 * Callers:
 *     ?_SelectRow@CSharePointView@@AAEXJH@Z @ 0x69C1ED86 (-_SelectRow@CSharePointView@@AAEXJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??4?$ComPtr@UIHTMLElement@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x69B5BAA6 (--4-$ComPtr@UIHTMLElement@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$As@UIHTMLElement2@@@?$ComPtr@UIHTMLElement@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIHTMLElement2@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C1C702 (--$As@UIHTMLElement2@@@-$ComPtr@UIHTMLElement@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIHTML.c)
 *     ??$As@UIHTMLElement@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIHTMLElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C1C732 (--$As@UIHTMLElement@@@-$ComPtr@UIDispatch@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIHTMLElem.c)
 *     ??$As@UIHTMLElementCollection@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIHTMLElementCollection@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C1C762 (--$As@UIHTMLElementCollection@@@-$ComPtr@UIDispatch@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@.c)
 */

void *__thiscall CSharePointView::SetFocusOnRow(CSharePointView *this, struct IHTMLElement *a2)
{
  HRESULT (__stdcall *get_children)(IHTMLElement *, IDispatch **); // esi
  void *v3; // eax
  void *v4; // esi
  LONG v5; // eax
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, unsigned int *); // edi
  void *v8; // eax
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-6Ch]
  const char *v12; // [esp+4h] [ebp-68h]
  int v13; // [esp+8h] [ebp-64h]
  int (__thiscall *v14)(_DWORD, void *, _DWORD, ULONG, _DWORD, LONG, _DWORD, ULONG, LONG, LONG, _DWORD ***); // [esp+10h] [ebp-5Ch]
  void *v15; // [esp+14h] [ebp-58h]
  VARIANTARG pvarg; // [esp+18h] [ebp-54h] BYREF
  VARIANTARG v17; // [esp+28h] [ebp-44h] BYREF
  unsigned int v18; // [esp+38h] [ebp-34h] BYREF
  unsigned int v19; // [esp+3Ch] [ebp-30h] BYREF
  void *v20; // [esp+40h] [ebp-2Ch] BYREF
  BSTR bstrString; // [esp+44h] [ebp-28h] BYREF
  void *v22; // [esp+48h] [ebp-24h] BYREF
  unsigned int v23; // [esp+4Ch] [ebp-20h] BYREF
  void *v24; // [esp+50h] [ebp-1Ch] BYREF
  void *v25; // [esp+54h] [ebp-18h] BYREF
  _DWORD **v26[4]; // [esp+58h] [ebp-14h] BYREF
  int v27; // [esp+68h] [ebp-4h]

  v25 = this;
  v23 = 0;
  v27 = 0;
  get_children = a2->lpVtbl->get_children;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
  v3 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IHTMLElement *, IDispatch **), struct IHTMLElement *, unsigned int *))get_children)(
                 get_children,
                 a2,
                 &v23);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v24 = 0;
    LOBYTE(v27) = 1;
    v4 = (void *)Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElementCollection>((_DWORD ***)&v23, (int *)&v24);
    if ( (int)v4 < 0
      || (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v24 + 36))(
                         *(_DWORD *)(*(_DWORD *)v24 + 36),
                         v24,
                         &v19),
          (int)v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\shareptview.cpp", v4, v11, v12, v13);
LABEL_33:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
      goto LABEL_34;
    }
    if ( (int)v19 > 0 )
    {
      v5 = *((_DWORD *)v25 + 443);
      if ( v5 >= (int)(v19 - 1) )
        v5 = v19 - 1;
      *((_DWORD *)v25 + 443) = v5;
      v17.vt = 3;
      v17.lVal = v5;
      pvarg.lVal = 0;
      pvarg.vt = 3;
      v26[0] = 0;
      LOBYTE(v27) = 4;
      v25 = v24;
      bstrString = *(BSTR *)(*(_DWORD *)v24 + 44);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
      if ( ((int (__thiscall *)(BSTR, void *, _DWORD, ULONG, LONG, LONG, _DWORD, ULONG, _DWORD, LONG, _DWORD ***))bstrString)(
             bstrString,
             v25,
             *(_DWORD *)&v17.vt,
             v17.decVal.Hi32,
             v17.lVal,
             v17.cyVal.Hi,
             *(_DWORD *)&pvarg.vt,
             pvarg.decVal.Hi32,
             0,
             pvarg.cyVal.Hi,
             v26) >= 0
        && v26[0] )
      {
        v22 = 0;
        LOBYTE(v27) = 5;
        v4 = (void *)Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElement>(v26, (int *)&v22);
        if ( (int)v4 < 0 )
          goto LABEL_17;
        v6 = v22;
        v7 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v22 + 368);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
        v4 = (void *)v7(v7, v6, &v23);
        if ( (int)v4 < 0 )
          goto LABEL_17;
        v4 = (void *)Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElementCollection>((_DWORD ***)&v23, (int *)&v24);
        if ( (int)v4 < 0 )
          goto LABEL_17;
        v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v24 + 36))(
                       *(_DWORD *)(*(_DWORD *)v24 + 36),
                       v24,
                       &v18);
        if ( (int)v4 < 0 )
          goto LABEL_17;
        if ( (int)v18 > 1 )
        {
          v17.lVal = 0;
          v17.vt = 3;
          v15 = v24;
          v14 = *(int (__thiscall **)(_DWORD, void *, _DWORD, ULONG, _DWORD, LONG, _DWORD, ULONG, LONG, LONG, _DWORD ***))(*(_DWORD *)v24 + 44);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
          v4 = (void *)v14(
                         v14,
                         v15,
                         *(_DWORD *)&v17.vt,
                         v17.decVal.Hi32,
                         0,
                         v17.cyVal.Hi,
                         *(_DWORD *)&pvarg.vt,
                         pvarg.decVal.Hi32,
                         pvarg.lVal,
                         pvarg.cyVal.Hi,
                         v26);
          if ( (int)v4 < 0 )
          {
LABEL_17:
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\shareptview.cpp",
              v4,
              v11,
              v12,
              v13);
LABEL_29:
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
            ATL::CComVariant::Clear(&pvarg);
            ATL::CComVariant::Clear(&v17);
            goto LABEL_33;
          }
          v20 = 0;
          LOBYTE(v27) = 6;
          v8 = (void *)Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElement>(v26, (int *)&v20);
          v4 = v8;
          if ( (int)v8 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\shareptview.cpp",
              v8,
              v11,
              v12,
              v13);
LABEL_22:
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
            goto LABEL_29;
          }
          bstrString = 0;
          LOBYTE(v27) = 7;
          v9 = (void *)(*(int (__thiscall **)(_DWORD, void *, BSTR *))(*(_DWORD *)v20 + 56))(
                         *(_DWORD *)(*(_DWORD *)v20 + 56),
                         v20,
                         &bstrString);
          v4 = v9;
          if ( (int)v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\shareptview.cpp",
              v9,
              v11,
              v12,
              v13);
            SysFreeString(bstrString);
            goto LABEL_22;
          }
          if ( !__o__wcsicmp(bstrString, L"A") )
            Microsoft::WRL::ComPtr<IHTMLElement>::operator=((int *)&v22, (int *)&v20);
          SysFreeString(bstrString);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
        }
        v25 = 0;
        LOBYTE(v27) = 8;
        v4 = (void *)Microsoft::WRL::ComPtr<IHTMLElement>::As<IHTMLElement2>((_DWORD ***)&v22, (int *)&v25);
        if ( (int)v4 < 0
          || (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 200))(
                             *(_DWORD *)(*(_DWORD *)v25 + 200),
                             v25),
              (int)v4 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\shareptview.cpp",
            v4,
            v11,
            v12,
            v13);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
          goto LABEL_29;
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v26);
      ATL::CComVariant::Clear(&pvarg);
      ATL::CComVariant::Clear(&v17);
    }
    v4 = 0;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\shareptview.cpp", v3, v11, v12, v13);
LABEL_34:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v23);
  return v4;
}
