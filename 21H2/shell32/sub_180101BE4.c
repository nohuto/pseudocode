/*
 * XREFs of sub_180101BE4 @ 0x180101BE4
 * Callers:
 *     sub_180100C4C @ 0x180100C4C (sub_180100C4C.c)
 *     sub_180101B60 @ 0x180101B60 (sub_180101B60.c)
 *     sub_18043BA60 @ 0x18043BA60 (sub_18043BA60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_180101BE4(__int64 a1, __int64 a2, int a3, int a4)
{
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Element *Parent; // rax
  RECT v9; // xmm0
  const struct tagRECT *BorderThickness; // rax
  const struct tagRECT *Padding; // rax
  int v12; // r8d
  int v13; // r10d
  int v14; // edx
  int v15; // r9d
  bool v16; // al
  __int128 v17; // xmm1
  int v18; // edi
  HWND Focus; // rax
  HWND v20; // rax
  struct DirectUI::Value *v22[2]; // [rsp+40h] [rbp-40h] BYREF
  int X[4]; // [rsp+50h] [rbp-30h] BYREF
  RECT rc; // [rsp+60h] [rbp-20h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
  GetGadgetRect(DisplayNode, &rc, 12LL);
  if ( IsRectEmpty(&rc) )
  {
    LOBYTE(Parent) = SetWindowPos(*(HWND *)(a1 + 216), 0LL, 0, 0, 0, 0, 0x16u);
    v9 = rc;
    *(RECT *)(a1 + 240) = rc;
    *(RECT *)(a1 + 256) = v9;
  }
  else
  {
    Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
    if ( Parent )
    {
      *(RECT *)X = rc;
      BorderThickness = DirectUI::Element::GetBorderThickness((DirectUI::Element *)a1, v22);
      X[0] += BorderThickness->left;
      X[1] += BorderThickness->top;
      X[2] -= BorderThickness->right;
      X[3] -= BorderThickness->bottom;
      DirectUI::Value::Release(v22[0]);
      Padding = DirectUI::Element::GetPadding((DirectUI::Element *)a1, v22);
      X[0] += Padding->left;
      X[1] += Padding->top;
      X[2] -= Padding->right;
      X[3] -= Padding->bottom;
      DirectUI::Value::Release(v22[0]);
      LODWORD(Parent) = EqualRect(&rc, (const RECT *)(a1 + 240));
      if ( !(_DWORD)Parent || a3 )
      {
        LOBYTE(Parent) = DirectUI::Element::IsDestroyed((DirectUI::Element *)a1);
        if ( !(_BYTE)Parent )
        {
          LOBYTE(Parent) = DirectUI::Element::GetVisible((DirectUI::Element *)a1);
          if ( (_BYTE)Parent )
          {
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 384LL))(a1, X);
            v12 = X[3];
            v13 = X[1];
            v14 = X[2];
            v15 = X[0];
            v16 = X[3] - X[1] == *(_DWORD *)(a1 + 268) - *(_DWORD *)(a1 + 260)
               && X[2] - X[0] == *(_DWORD *)(a1 + 264) - *(_DWORD *)(a1 + 256);
            v17 = *(_OWORD *)X;
            v18 = v16 + 16;
            *(RECT *)(a1 + 240) = rc;
            if ( v14 < v15 )
              v14 = v15;
            *(_OWORD *)(a1 + 256) = v17;
            if ( v12 < v13 )
              v12 = v13;
            X[2] = v14;
            X[3] = v12;
            if ( GetFocus() != *(HWND *)(a1 + 216) )
            {
              Focus = GetFocus();
              if ( !IsChild(*(HWND *)(a1 + 216), Focus) && !a4 )
                v18 |= 4u;
            }
            if ( (v18 & 1) == 0 )
              SetWindowPos(*(HWND *)(a1 + 208), 0LL, 0, 0, X[2] - X[0], X[3] - X[1], v18 | 2);
            SetWindowPos(*(HWND *)(a1 + 216), *(HWND *)(a1 + 304), X[0], X[1], X[2] - X[0], X[3] - X[1], v18 | 0x2100);
            v20 = GetParent(*(HWND *)(a1 + 216));
            LOBYTE(Parent) = RedrawWindow(v20, 0LL, 0LL, 0x101u);
          }
        }
      }
    }
  }
  return (char)Parent;
}
