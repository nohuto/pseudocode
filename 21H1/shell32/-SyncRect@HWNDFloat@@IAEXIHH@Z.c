/*
 * XREFs of ?SyncRect@HWNDFloat@@IAEXIHH@Z @ 0x698D53FA
 * Callers:
 *     ?SyncVisible@HWNDFloat@@IAEXH@Z @ 0x698D2034 (-SyncVisible@HWNDFloat@@IAEXH@Z.c)
 *     ?MessageCallback@HWNDFloat@@UAEIPAUtagGMSG@@@Z @ 0x698D5390 (-MessageCallback@HWNDFloat@@UAEIPAUtagGMSG@@@Z.c)
 *     ?RequestResize@CEditElement@@UAGJXZ @ 0x69BF3F80 (-RequestResize@CEditElement@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall HWNDFloat::SyncRect(HWNDFloat *this, unsigned int a2, int a3, int a4)
{
  struct HGADGET__ *DisplayNode; // eax
  const struct tagRECT *BorderThickness; // eax
  const struct tagRECT *Padding; // eax
  int v8; // edx
  bool v9; // al
  int v10; // eax
  HWND Focus; // eax
  int v12; // eax
  HWND Parent; // eax
  int v14; // [esp+Ch] [ebp-30h]
  struct DirectUI::Value *v15; // [esp+10h] [ebp-2Ch] BYREF
  RECT rc; // [esp+14h] [ebp-28h] BYREF
  int X; // [esp+24h] [ebp-18h] BYREF
  int Y; // [esp+28h] [ebp-14h]
  LONG right; // [esp+2Ch] [ebp-10h]
  LONG bottom; // [esp+30h] [ebp-Ch]

  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  GetGadgetRect(DisplayNode, &rc, 12);
  if ( IsRectEmpty(&rc) )
  {
    SetWindowPos(*((HWND *)this + 35), 0, 0, 0, 0, 0, 0x16u);
    *(RECT *)((char *)this + 152) = rc;
    *(RECT *)((char *)this + 168) = rc;
    return;
  }
  if ( DirectUI::Element::GetParent(this) )
  {
    X = rc.left;
    Y = rc.top;
    right = rc.right;
    bottom = rc.bottom;
    BorderThickness = DirectUI::Element::GetBorderThickness(this, &v15);
    X += BorderThickness->left;
    Y += BorderThickness->top;
    right -= BorderThickness->right;
    bottom -= BorderThickness->bottom;
    DirectUI::Value::Release(v15);
    Padding = DirectUI::Element::GetPadding(this, &v15);
    X += Padding->left;
    Y += Padding->top;
    right -= Padding->right;
    bottom -= Padding->bottom;
    DirectUI::Value::Release(v15);
    if ( (!EqualRect(&rc, (const RECT *)((char *)this + 152)) || a3)
      && !DirectUI::Element::IsDestroyed(this)
      && DirectUI::Element::GetVisible(this) )
    {
      (*(void (__thiscall **)(HWNDFloat *, int *))(*(_DWORD *)this + 192))(this, &X);
      v8 = Y;
      v9 = bottom - Y != *((_DWORD *)this + 45) - *((_DWORD *)this + 43)
        || right - X != *((_DWORD *)this + 44) - *((_DWORD *)this + 42);
      *((_DWORD *)this + 38) = rc.left;
      v14 = !v9 + 16;
      v10 = X;
      *((_DWORD *)this + 39) = rc.top;
      *((_DWORD *)this + 40) = rc.right;
      *((_DWORD *)this + 41) = rc.bottom;
      *((_DWORD *)this + 42) = X;
      *((_DWORD *)this + 43) = Y;
      *((_DWORD *)this + 44) = right;
      *((_DWORD *)this + 45) = bottom;
      if ( right < v10 )
        right = v10;
      if ( bottom < v8 )
        bottom = v8;
      if ( GetFocus() == *((HWND *)this + 35) || (Focus = GetFocus(), IsChild(*((HWND *)this + 35), Focus)) )
      {
        v12 = v14;
      }
      else
      {
        v12 = v14;
        if ( a4 )
        {
LABEL_21:
          if ( (v12 & 1) == 0 )
          {
            SetWindowPos(*((HWND *)this + 34), 0, 0, 0, right - X, bottom - Y, v12 | 2);
            v12 = v14;
          }
          SetWindowPos(*((HWND *)this + 35), *((HWND *)this + 51), X, Y, right - X, bottom - Y, v12 | 0x2100);
          Parent = GetParent(*((HWND *)this + 35));
          RedrawWindow(Parent, 0, 0, 0x101u);
          return;
        }
        v12 = v14 | 4;
      }
      v14 = v12;
      goto LABEL_21;
    }
  }
}
