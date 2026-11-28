/*
 * XREFs of ?s_MessageHookProc@CManageLibraryDialog@@CGJHIJ@Z @ 0x69BFD130
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsVK_TABCycler@@YGHPAUtagMSG@@@Z @ 0x698BA1FC (-IsVK_TABCycler@@YGHPAUtagMSG@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LaunchMSHelpTopic@@YGJPBG@Z @ 0x69A41AF2 (-LaunchMSHelpTopic@@YGJPBG@Z.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QAEJABU_GUID@@PAPAX@Z @ 0x69BFC6E0 (-GetExplorerBrowser@CExplorerBrowserHost@@QAEJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CManageLibraryDialog::s_MessageHookProc@<eax>(int a1, WPARAM wParam, LPARAM a3)
{
  DirectUI::Element *Value; // edi
  HWND v4; // esi
  HWND HWND; // eax
  int v6; // edi
  __int64 v7; // rdi
  struct HGADGET__ *DisplayNode; // eax
  int v9; // eax
  HWND v10; // edi
  HWND v11; // eax
  int ExplorerBrowser; // eax
  SHORT KeyState; // ax
  LPARAM v16; // [esp+0h] [ebp-40h]
  _BYTE v17[4]; // [esp+Ch] [ebp-34h] BYREF
  DirectUI::Element *v18; // [esp+10h] [ebp-30h]
  int v19; // [esp+14h] [ebp-2Ch]
  _DWORD v20[6]; // [esp+18h] [ebp-28h] BYREF
  char v21; // [esp+30h] [ebp-10h]
  void *v22; // [esp+34h] [ebp-Ch] BYREF
  int v23; // [esp+38h] [ebp-8h] BYREF

  v23 = 0;
  Value = (DirectUI::Element *)TlsGetValue(g_tlsManageLibraryDialog);
  v18 = Value;
  if ( !Value )
    return v23;
  if ( a1 )
    return CallNextHookEx((HHOOK)*((_DWORD *)Value + 134), a1, wParam, v16);
  if ( (unsigned int)(*(_DWORD *)(HIDWORD(wParam) + 4) - 256) > 9 )
    return CallNextHookEx((HHOOK)*((_DWORD *)v18 + 134), 0, wParam, v16);
  v4 = (HWND)*(_DWORD *)HIDWORD(wParam);
  HWND = DirectUI::HWNDElement::GetHWND(Value);
  if ( !IsChild(HWND, v4) )
    return CallNextHookEx((HHOOK)*((_DWORD *)v18 + 134), 0, wParam, v16);
  v19 = *(_DWORD *)(HIDWORD(wParam) + 4);
  if ( v19 == 262 )
  {
    v7 = *(_QWORD *)(HIDWORD(wParam) + 8);
    DisplayNode = DirectUI::Element::GetDisplayNode(v18);
    if ( ForwardGadgetMessage(DisplayNode, 262, v7, HIDWORD(v7), &v23) )
      goto LABEL_9;
    Value = v18;
    goto LABEL_13;
  }
  if ( *(_DWORD *)(HIDWORD(wParam) + 8) != 47 && *(_DWORD *)(HIDWORD(wParam) + 8) != 112 )
  {
LABEL_13:
    v9 = *((_DWORD *)Value + 135);
    v19 = v9;
    if ( v9 )
    {
      v10 = (HWND)*(_DWORD *)HIDWORD(wParam);
      v11 = (HWND)(*(int (__thiscall **)(int))(*(_DWORD *)v9 + 180))(v19);
      if ( IsChild(v11, v10) )
      {
        if ( *(_DWORD *)(HIDWORD(wParam) + 8) != 38
          && *(_DWORD *)(HIDWORD(wParam) + 8) != 40
          && *(_DWORD *)(HIDWORD(wParam) + 8) != 13 )
        {
          ExplorerBrowser = CExplorerBrowserHost::GetExplorerBrowser(
                              *((CExplorerBrowserHost **)v18 + 135),
                              &_GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                              &v22);
          if ( ExplorerBrowser < 0 )
          {
            v6 = 0;
          }
          else
          {
            v19 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 16))(*(_DWORD *)(*(_DWORD *)v22 + 16), v22);
            if ( v19
              || (v19 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v22 + 20))(
                          *(_DWORD *)(*(_DWORD *)v22 + 20),
                          v22,
                          HIDWORD(wParam)),
                  v19 != 1) )
            {
              v6 = 0;
            }
            else
            {
              v6 = 0;
              if ( IsVK_TABCycler(SHIDWORD(wParam)) )
              {
                v19 = 0;
                v20[1] = *(_DWORD *)DirectUI::Element::KeyboardNavigate(v17);
                KeyState = GetKeyState(16);
                v21 = 1;
                v20[0] = 0;
                v20[5] = 2 * (KeyState >= 0) + 9;
                DirectUI::Element::FireEvent(*((DirectUI::Element **)v18 + 135), (struct DirectUI::Event *)v20, 1, 0);
              }
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
            ExplorerBrowser = v19;
          }
          if ( !ExplorerBrowser )
            goto LABEL_10;
        }
      }
    }
    return CallNextHookEx((HHOOK)*((_DWORD *)v18 + 134), 0, wParam, v16);
  }
  LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
LABEL_9:
  v6 = 0;
LABEL_10:
  *(_DWORD *)(HIDWORD(wParam) + 4) = 0;
  return v6;
}
