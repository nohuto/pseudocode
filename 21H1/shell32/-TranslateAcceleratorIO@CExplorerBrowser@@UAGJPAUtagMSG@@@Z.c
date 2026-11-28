/*
 * XREFs of ?TranslateAcceleratorIO@CExplorerBrowser@@UAGJPAUtagMSG@@@Z @ 0x698B94A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z @ 0x698BA100 (-TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z.c)
 *     ?QueryActiveShellView@CExplorerBrowser@@UAGJPAPAUIShellView@@@Z @ 0x698BAB60 (-QueryActiveShellView@CExplorerBrowser@@UAGJPAPAUIShellView@@@Z.c)
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     ?TranslateAcceleratorW@CDefView@@UAGJPAUtagMSG@@@Z @ 0x69956000 (-TranslateAcceleratorW@CDefView@@UAGJPAUtagMSG@@@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957790 (-BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::TranslateAcceleratorIO(CDUIViewFrame **this, struct tagMSG *a2)
{
  CExplorerBrowser *v2; // ebx
  int active; // edi
  HRESULT (__stdcall *TranslateAcceleratorA)(IShellView *, MSG *); // edi
  int v5; // eax
  CDUIViewFrame *v6; // ecx
  int (*v7)(CDUIViewFrame *__hidden, struct tagMSG *); // edi
  int v8; // eax
  ULONG (__stdcall *Release)(IShellView *); // esi
  int v11; // ecx
  int v12; // edx
  char v13; // bl
  int v14; // eax
  CExplorerBrowser *v15; // [esp+10h] [ebp-18h]
  int v16; // [esp+18h] [ebp-10h]
  int v17; // [esp+1Ch] [ebp-Ch]
  struct IShellView *ppv; // [esp+20h] [ebp-8h] BYREF

  v2 = (CExplorerBrowser *)this;
  v15 = (CExplorerBrowser *)(this - 18);
  active = CExplorerBrowser::QueryActiveShellView((CExplorerBrowser *)(this - 18), &ppv);
  if ( active >= 0 )
  {
    TranslateAcceleratorA = ppv->lpVtbl->TranslateAcceleratorA;
    if ( (char *)TranslateAcceleratorA == (char *)CDefView::TranslateAcceleratorW )
      v5 = CDefView::TranslateAcceleratorW((CDefView *)ppv, a2);
    else
      v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, MSG *), struct IShellView *, struct tagMSG *))TranslateAcceleratorA)(
             ppv->lpVtbl->TranslateAcceleratorA,
             ppv,
             a2);
    active = v5;
    if ( v5 == 1 )
    {
      v6 = this[34];
      if ( !v6
        || ((v7 = *(int (**)(CDUIViewFrame *__hidden, struct tagMSG *))(*(_DWORD *)v6 + 36),
             v7 != CDUIViewFrame::TranslateAcceleratorVF)
          ? (v8 = ((int (__thiscall *)(_DWORD, CDUIViewFrame *, struct tagMSG *))v7)(
                    *(_DWORD *)(*(_DWORD *)v6 + 36),
                    v6,
                    a2))
          : (v8 = CDUIViewFrame::TranslateAcceleratorVF(v6, a2)),
            active = v8,
            v8 == 1) )
      {
        if ( a2->message == 256 && !IUnknown_HasFocusIO(ppv) )
        {
          v11 = 0;
          v17 = 0;
          if ( (int)this[49] > 0 )
          {
            v12 = 0;
            v16 = 0;
            do
            {
              if ( LODWORD(a2->wParam) == *(unsigned __int16 *)(v12 + *((_DWORD *)v2 + 48) + 2) )
              {
                v13 = *(_BYTE *)(v12 + *((_DWORD *)v2 + 48));
                if ( ((v13 & 8) != 0) == GetKeyState(17) < 0 )
                {
                  active = 0;
                  v14 = *((unsigned __int16 *)this[48] + 3 * v17 + 2);
                  if ( (_WORD)v14 == 1 )
                  {
                    ((void (__thiscall *)(HRESULT (__stdcall *)(IShellView *), struct IShellView *))ppv->lpVtbl->Refresh)(
                      ppv->lpVtbl->Refresh,
                      ppv);
                  }
                  else if ( v14 == 2 )
                  {
                    CExplorerBrowser::BrowseObject(v15, 0, 0x2000u);
                  }
                  else if ( v14 == 3 )
                  {
                    CExplorerBrowser::BrowseObject(v15, 0, 0x4000u);
                  }
                  else if ( (unsigned __int16)v14 <= 0xA025u || *((_WORD *)this[48] + 3 * v17 + 2) > 0xA027u )
                  {
                    active = -2147467259;
                  }
                  else
                  {
                    active = 1;
                  }
                  break;
                }
                v2 = (CExplorerBrowser *)this;
                v11 = v17;
                v12 = v16;
              }
              ++v11;
              v12 += 6;
              v17 = v11;
              v16 = v12;
            }
            while ( v11 < *((_DWORD *)v2 + 49) );
          }
        }
      }
    }
    Release = ppv->lpVtbl->Release;
    if ( (char *)Release == (char *)CDefView::Release )
      CDefView::Release((CDefView *)ppv);
    else
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellView *), struct IShellView *))Release)(ppv->lpVtbl->Release, ppv);
  }
  return active;
}
