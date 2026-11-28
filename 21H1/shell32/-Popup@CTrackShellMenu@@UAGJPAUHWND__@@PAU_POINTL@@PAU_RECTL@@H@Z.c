/*
 * XREFs of ?Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD30F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QAEXPAXH@Z @ 0x698D14D0 (-SetContext@CMBMsgFilter@@QAEXPAXH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetMenu@CTrackShellMenu@@UAGJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z @ 0x69CD2E30 (-GetMenu@CTrackShellMenu@@UAGJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z.c)
 *     ?HookMenuWindow@@YGJPAUHWND__@@PAUIMenuBand@@@Z @ 0x69CD2F55 (-HookMenuWindow@@YGJPAUHWND__@@PAUIMenuBand@@@Z.c)
 *     ?SetMenu@CTrackShellMenu@@UAGJPAUHMENU__@@PAUHWND__@@K@Z @ 0x69CD3440 (-SetMenu@CTrackShellMenu@@UAGJPAUHMENU__@@PAUHWND__@@K@Z.c)
 *     ?UnHookMenuWindow@@YGXPAUHWND__@@@Z @ 0x69CD3852 (-UnHookMenuWindow@@YGXPAUHWND__@@@Z.c)
 *     _GetTopAncestorInSameThread@4 @ 0x69CD38FF (_GetTopAncestorInSameThread@4.c)
 *     ?ForceModalCollapse@CMBMsgFilter@@QAEXXZ @ 0x69CD472D (-ForceModalCollapse@CMBMsgFilter@@QAEXXZ.c)
 */

HRESULT __userpurge CTrackShellMenu::Popup@<eax>(
        int a1@<esi>,
        CTrackShellMenu *this,
        HWND hwnd,
        struct _POINTL *a4,
        struct _RECTL *a5,
        int a6)
{
  _DWORD **v6; // ecx
  HRESULT result; // eax
  HWND Ancestor; // esi
  HRESULT Instance; // edi
  CMBMsgFilter *MessageFilter; // esi
  int v11; // eax
  CMBMsgFilter *v12; // ecx
  LPARAM v13; // [esp-4h] [ebp-4Ch]
  void *v14; // [esp+8h] [ebp-40h]
  MSG Msg; // [esp+14h] [ebp-34h] BYREF
  LPVOID ppv; // [esp+3Ch] [ebp-Ch] BYREF
  HWND TopAncestorInSameThread; // [esp+40h] [ebp-8h] BYREF

  v6 = (_DWORD **)*((_DWORD *)this + 5);
  if ( !v6 )
    return -2147024809;
  LODWORD(v13) = a1;
  result = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, POINT *))**v6)(
             **v6,
             v6,
             &_GUID_568804cd_cbd7_11d0_9816_00c04fd91972,
             &Msg.pt);
  if ( result >= 0 )
  {
    Ancestor = GetAncestor(hwnd, 2u);
    TopAncestorInSameThread = 0;
    CTrackShellMenu::GetMenu(this, 0, &TopAncestorInSameThread, 0);
    if ( !TopAncestorInSameThread )
    {
      TopAncestorInSameThread = (HWND)GetTopAncestorInSameThread(hwnd);
      CTrackShellMenu::SetMenu(this, 0, TopAncestorInSameThread, 0);
    }
    SetForegroundWindow(Ancestor);
    Instance = CoCreateInstance(&CLSID_MenuDeskBar, 0, 1u, &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, &ppv);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_MenuBandSite,
                   0,
                   1u,
                   &_GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
                   (LPVOID *)&Msg.pt.y);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, LPVOID, LONG, _DWORD))(*(_DWORD *)ppv + 20))(
                     *(_DWORD *)(*(_DWORD *)ppv + 20),
                     ppv,
                     Msg.pt.y,
                     v13);
        if ( Instance >= 0 )
        {
          Instance = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, POINT *))this + 5))(
                       ***((_DWORD ***)this + 5),
                       *((_DWORD *)this + 5),
                       &_GUID_eb0fe172_1a3a_11d0_89b3_00a0c90a90ac,
                       &Msg.pt + 1);
          if ( Instance >= 0 )
          {
            Instance = (*(int (__thiscall **)(_DWORD, LONG, _DWORD))(*(_DWORD *)Msg.pt.y + 12))(
                         *(_DWORD *)(*(_DWORD *)Msg.pt.y + 12),
                         Msg.pt.y,
                         *((_DWORD *)&Msg.pt + 2));
            (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)&Msg.pt + 2) + 8))(
              *(_DWORD *)(**((_DWORD **)&Msg.pt + 2) + 8),
              *((_DWORD *)&Msg.pt + 2));
          }
        }
        LODWORD(v13) = Msg.pt.y;
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)Msg.pt.y + 8))(*(_DWORD *)(*(_DWORD *)Msg.pt.y + 8));
      }
      if ( *((_DWORD *)this + 7) )
        IUnknown_SetSite((IUnknown *)ppv, *((IUnknown **)this + 7));
      if ( Instance >= 0 )
      {
        MessageFilter = GetMessageFilter();
        *((_DWORD *)&Msg.pt + 2) = MessageFilter;
        v14 = (void *)*((_DWORD *)GetMessageFilter() + 91);
        Instance = HookMenuWindow(TopAncestorInSameThread, Msg.pt.x);
        if ( Instance >= 0 )
        {
          CMBMsgFilter::ForceModalCollapse(MessageFilter);
          (*(void (__thiscall **)(_DWORD, LPVOID, struct _POINTL *, struct _RECTL *, int))(*(_DWORD *)ppv + 32))(
            *(_DWORD *)(*(_DWORD *)ppv + 32),
            ppv,
            a4,
            a5,
            a6);
          *(_DWORD *)(*((_DWORD *)&Msg.pt + 2) + 344) |= 0x20u;
          Instance = 0;
          while ( GetMessageW(&Msg, 0, 0, 0) )
          {
            v11 = (*(int (__thiscall **)(_DWORD, LONG, MSG *))(*(_DWORD *)Msg.pt.x + 12))(
                    *(_DWORD *)(*(_DWORD *)Msg.pt.x + 12),
                    Msg.pt.x,
                    &Msg);
            if ( v11 == -2147467259 )
            {
              PostMessageW(Msg.hwnd, Msg.message, Msg.wParam, v13);
              break;
            }
            if ( v11 )
            {
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
            }
          }
          UnHookMenuWindow((HWND)v13);
          v12 = (CMBMsgFilter *)*((_DWORD *)&Msg.pt + 2);
          *(_DWORD *)(*((_DWORD *)&Msg.pt + 2) + 344) &= ~0x20u;
          CMBMsgFilter::SetContext(v12, (int)this, 0, v14, 1);
        }
        (*(void (__thiscall **)(_DWORD, LONG))(*(_DWORD *)Msg.pt.x + 8))(*(_DWORD *)(*(_DWORD *)Msg.pt.x + 8), Msg.pt.x);
      }
      if ( *((_DWORD *)this + 4) )
        IUnknown_Exec(*((_DWORD *)this + 4), &CLSID_MenuBand, 0x10000000, 0, 0, 0);
      IUnknown_SetSite((IUnknown *)ppv, 0);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    return Instance;
  }
  return result;
}
