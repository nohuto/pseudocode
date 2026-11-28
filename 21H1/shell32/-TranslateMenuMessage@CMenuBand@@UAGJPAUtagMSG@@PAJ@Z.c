/*
 * XREFs of ?TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z @ 0x698CE840
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z @ 0x698CE8EF (-_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z.c)
 *     ?_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z @ 0x698CE955 (-_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z.c)
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z @ 0x69CD5260 (-IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z.c)
 *     ?_OnSysChar@CMenuBand@@AAEJPBUtagMSG@@H@Z @ 0x69CD68CC (-_OnSysChar@CMenuBand@@AAEJPBUtagMSG@@H@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z @ 0x69CD6AFC (-_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z.c)
 */

int __stdcall CMenuBand::TranslateMenuMessage(CMenuBand *this, struct tagMSG *a2, int *a3)
{
  int v3; // ebx
  CMenuBand *v4; // edx
  int v5; // eax
  int v6; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  LPARAM v11; // [esp+0h] [ebp-38h]
  _BYTE v12[28]; // [esp+18h] [ebp-20h] BYREF

  v3 = 1;
  ++*((_DWORD *)this - 6);
  v4 = (CMenuBand *)((char *)this - 56);
  switch ( a2->message )
  {
    case 6u:
      CMenuBand::_OnActivate((CMenuBand *)((char *)this - 56), a2);
      break;
    case 0x106u:
      v6 = CMenuBand::_OnSysChar((CMenuBand *)((char *)this - 56), a2, 0);
      goto LABEL_11;
    case 0x112u:
      v10 = *((_DWORD *)this + 33);
      if ( (v10 & 2) == 0 && (a2->wParam & 0xFFF0) == 0xF100 )
      {
        if ( (v10 & 0x20) != 0 )
        {
          *((_DWORD *)this + 33) = v10 & 0xFFFFFFDF;
        }
        else if ( (v10 & 0x20000) != 0 )
        {
          CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)((char *)this - 56), 1, 0, 1);
          while ( (*((_BYTE *)this + 132) & 2) != 0 )
          {
            if ( GetMessageW((LPMSG)v12, 0, 0, 0) && CMenuBand::IsMenuMessage(this, (struct tagMSG *)v12) )
            {
              TranslateMessage((const MSG *)v12);
              DispatchMessageW((const MSG *)v12);
            }
          }
          v3 = 0;
          *a3 = 0;
        }
      }
      break;
    case 0x117u:
      if ( (*((_BYTE *)this + 132) & 0x10) != 0 )
      {
        v9 = *((_DWORD *)this + 18);
        if ( v9 )
          HIDWORD(a2->wParam) = (unsigned __int16)SendMessageW(
                                                    (HWND)*(_DWORD *)(v9 + 8),
                                                    0x419u,
                                                    *((unsigned int *)this + 5),
                                                    v11) | (HIWORD(a2->wParam) << 16);
      }
      break;
    case 0x128u:
      v8 = *((_DWORD *)this + 24);
      if ( v8 && WORD1(a2->wParam) == 2 )
        *(_DWORD *)(v8 + 8) = LOWORD(a2->wParam) == 2;
      break;
    default:
      if ( a2->message == g_nMBActivate )
      {
        CMenuBand::_OnActivate((CMenuBand *)((char *)this - 56), a2);
        v4 = (CMenuBand *)((char *)this - 56);
      }
      v5 = *((_DWORD *)this + 24);
      if ( v5 && *(_DWORD *)(v5 + 20) )
      {
        v6 = CMenuBand::_ProcessMenuPaneMessages(v4, a2);
LABEL_11:
        v3 = v6;
      }
      break;
  }
  CToolBand::Release((CMenuBand *)((char *)this - 56));
  return v3;
}
