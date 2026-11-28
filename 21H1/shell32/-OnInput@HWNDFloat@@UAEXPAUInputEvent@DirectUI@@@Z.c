/*
 * XREFs of ?OnInput@HWNDFloat@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEF950
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall HWNDFloat::OnInput(HWNDFloat *this, struct DirectUI::InputEvent *a2)
{
  UINT v2; // esi
  int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned __int8 v11; // al
  unsigned int v12; // edx
  unsigned int v13; // edx
  HWND v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  struct HGADGET__ *DisplayNode; // eax
  HWND Parent; // eax
  HWND v22; // eax
  WPARAM v23; // [esp-8h] [ebp-5Ch]
  LPARAM v24; // [esp+0h] [ebp-54h]
  unsigned int v25; // [esp+Ch] [ebp-48h]
  const unsigned int *Msg; // [esp+10h] [ebp-44h]
  HWND hWnd; // [esp+14h] [ebp-40h]
  tagRECT rc; // [esp+18h] [ebp-3Ch] BYREF
  _DWORD v29[4]; // [esp+28h] [ebp-2Ch] BYREF
  tagRECT Rect; // [esp+38h] [ebp-1Ch] BYREF
  POINT pt; // [esp+48h] [ebp-Ch] BYREF

  v2 = 0;
  if ( *((_DWORD *)a2 + 2) || !*((_DWORD *)this + 36) || DirectUI::Element::IsDestroyed(this) )
    goto LABEL_44;
  v4 = *((_DWORD *)a2 + 3);
  if ( !v4 )
  {
    if ( (*((_BYTE *)this + 200) & 2) != 0 )
      return;
    v10 = *((_DWORD *)a2 + 4);
    if ( v10 > 5 )
      goto LABEL_44;
    v11 = *((_BYTE *)a2 + 32);
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_27;
    }
    v12 = v11 - 1;
    if ( v12 <= 2 )
    {
LABEL_27:
      hWnd = (HWND)*((_DWORD *)this + 34);
      Msg = (const unsigned int *)(&HWNDFloat::g_rgMouseMap)[3 * v10 + v12];
      v13 = *((unsigned __int16 *)a2 + 12) | (*((unsigned __int16 *)a2 + 14) << 16);
      v14 = hWnd;
      if ( v10 )
      {
        v15 = v10 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( !v17 )
            {
              v19 = *((_DWORD *)a2 + 9);
              goto LABEL_41;
            }
            v18 = v17 - 1;
            if ( v18 )
            {
              if ( v18 == 1 )
                return;
              v19 = 0;
LABEL_41:
              if ( hWnd == v14 )
                CallWindowProcW(*((WNDPROC *)this + 36), v14, (UINT)Msg, __PAIR64__(v13, v19), v24);
              else
                SendMessageW(*((HWND *)this + 35), (UINT)Msg, __PAIR64__(v13, v19), v24);
LABEL_21:
              *((_BYTE *)a2 + 4) = 1;
              return;
            }
          }
        }
        else if ( *((_DWORD *)a2 + 10) == 1 )
        {
          Msg = (const unsigned int *)((char *)Msg + 2);
        }
      }
      v25 = *((_DWORD *)a2 + 9);
      pt.x = *((unsigned __int16 *)a2 + 12);
      pt.y = HIWORD(v13);
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      GetGadgetRect(DisplayNode, v29, 12);
      GetWindowRect(*((HWND *)this + 35), &Rect);
      Parent = GetParent(*((HWND *)this + 35));
      MapWindowPoints(0, Parent, (LPPOINT)&Rect, 2u);
      pt.x += Rect.left - v29[0];
      pt.y += Rect.top - v29[1];
      GetWindowRect(*((HWND *)this + 34), &rc);
      v22 = GetParent(*((HWND *)this + 35));
      MapWindowPoints(0, v22, (LPPOINT)&rc, 2u);
      if ( PtInRect(&rc, pt) )
        MapWindowPoints(*((HWND *)this + 35), *((HWND *)this + 34), &pt, 1u);
      else
        hWnd = (HWND)*((_DWORD *)this + 35);
      v19 = v25;
      v13 = LOWORD(pt.x) | (LOWORD(pt.y) << 16);
      v14 = (HWND)*((_DWORD *)this + 34);
      goto LABEL_41;
    }
LABEL_44:
    DirectUI::Element::OnInput(this, a2);
    return;
  }
  if ( v4 != 1 )
    goto LABEL_44;
  if ( (*((_BYTE *)this + 200) & 4) != 0 )
    return;
  v5 = *((_DWORD *)a2 + 4);
  if ( v5 > 5 )
    goto LABEL_44;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 == 1 )
              v2 = 262;
          }
          else
          {
            v2 = 261;
          }
        }
        else
        {
          v2 = 260;
        }
      }
      else
      {
        v2 = 258;
      }
    }
    else
    {
      v2 = 257;
    }
  }
  else
  {
    v2 = 256;
  }
  HIDWORD(v23) = *(_DWORD *)((char *)a2 + 26);
  LODWORD(v23) = *((unsigned __int16 *)a2 + 12);
  if ( !(unsigned int)CallWindowProcW((WNDPROC)*((_DWORD *)this + 36), (HWND)*((_DWORD *)this + 34), v2, v23, v24) )
    goto LABEL_21;
}
