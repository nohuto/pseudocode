/*
 * XREFs of ?_CtrlWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z @ 0x698D2AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetAccessibleImpl@HWNDFloat@@AAEJPAPAUIAccessible@@_N@Z @ 0x698D2953 (-GetAccessibleImpl@HWNDFloat@@AAEJPAPAUIAccessible@@_N@Z.c)
 *     ?OnMessage@CAppControlHost@@MAE_NIIJPAJ@Z @ 0x698D2D40 (-OnMessage@CAppControlHost@@MAE_NIIJPAJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall HWNDFloat::_CtrlWndProc(
        struct DirectUI::DuiAccessible **a1,
        HWND a2,
        unsigned int a3,
        WPARAM wParam,
        int *a5)
{
  int *v5; // esi
  bool (__thiscall *v6)(CAppControlHost *__hidden, unsigned int, unsigned int, int, int *); // ebx
  struct HGADGET__ *DisplayNode; // eax
  HRESULT AccessibleImpl; // eax
  LONG_PTR v11; // rax
  struct HGADGET__ *v12; // eax
  int v13; // [esp-10h] [ebp-2Ch]
  WPARAM v14; // [esp-Ch] [ebp-28h]
  int *v15; // [esp-4h] [ebp-20h]
  IUnknown *v16; // [esp+0h] [ebp-1Ch]
  struct IAccessible *v17; // [esp+10h] [ebp-Ch] BYREF
  char v18; // [esp+17h] [ebp-5h] BYREF

  v5 = a5;
  if ( a3 <= 0x3D )
  {
    switch ( a3 )
    {
      case 0x3Du:
        *a5 = 0;
        v18 = 0;
        if ( (int)UiaOnGetObject(a1, wParam, HIDWORD(wParam), &v18, a5) < 0 || !v18 )
        {
          if ( HIDWORD(wParam) && HIDWORD(wParam) != -4 )
            return 0;
          v17 = 0;
          if ( HIDWORD(wParam) )
          {
            AccessibleImpl = HWNDFloat::GetAccessibleImpl(a1, (int)a5, &v17, 0);
          }
          else
          {
            AccessibleImpl = (*((int (__thiscall **)(struct DirectUI::DuiAccessible **, struct IAccessible **))*a1 + 36))(
                               a1,
                               &v17);
            v5 = a5;
          }
          if ( AccessibleImpl < 0 )
            return 0;
          v11 = LresultFromObject(&IID_IAccessible, __PAIR64__((unsigned int)v17, wParam), v16);
          *v5 = v11;
          ((void (__fastcall *)(ULONG (__stdcall *)(IAccessible *), _DWORD, struct IAccessible *))v17->lpVtbl->Release)(
            v17->lpVtbl->Release,
            HIDWORD(v11),
            v17);
        }
        return 1;
      case 2u:
        a1[34] = 0;
        a1[36] = 0;
        return 0;
      case 7u:
        if ( ((_BYTE)a1[50] & 4) == 0 )
          (*((void (__thiscall **)(struct DirectUI::DuiAccessible **))*a1 + 21))(a1);
        return 0;
    }
    if ( a3 != 8 )
      goto LABEL_7;
    if ( ((_BYTE)a1[50] & 4) == 0 )
    {
      v15 = a5;
      v14 = wParam;
      v13 = 8;
LABEL_16:
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
      ForwardGadgetMessage(DisplayNode, v13, v14, HIDWORD(v14), v15);
    }
    return 0;
  }
  if ( a3 >= 0x100 )
  {
    if ( a3 <= 0x102 )
      goto LABEL_33;
    if ( a3 > 0x103 )
    {
      if ( a3 > 0x106 )
      {
        if ( a3 != 533 )
          goto LABEL_7;
        if ( ((_BYTE)a1[50] & 4) == 0 )
        {
          v15 = a5;
          v14 = wParam;
          v13 = 533;
          goto LABEL_16;
        }
        return 0;
      }
LABEL_33:
      if ( ((_BYTE)a1[50] & 4) == 0 )
      {
        v12 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
        return ForwardGadgetMessage(v12, a3, wParam, HIDWORD(wParam), a5);
      }
      return 0;
    }
  }
LABEL_7:
  v6 = (bool (__thiscall *)(CAppControlHost *__hidden, unsigned int, unsigned int, int, int *))*((_DWORD *)*a1 + 47);
  if ( v6 == CAppControlHost::OnMessage )
    return CAppControlHost::OnMessage((CAppControlHost *)a1, a3, wParam, SHIDWORD(wParam), a5);
  else
    return v6((CAppControlHost *)a1, a3, wParam, HIDWORD(wParam), a5);
}
