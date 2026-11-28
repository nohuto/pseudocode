/*
 * XREFs of ?_HitTest@CMBMsgFilter@@QAEPAVCMenuBand@@UtagPOINT@@PAPAUHWND__@@@Z @ 0x69CD66B7
 * Callers:
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z @ 0x69CD64CE (-_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct CMenuBand *__thiscall CMBMsgFilter::_HitTest(CMBMsgFilter *this, struct tagPOINT a2, HWND *a3)
{
  _DWORD *x; // eax
  CMBMsgFilter *v4; // edx
  int v5; // edi
  int v6; // esi
  int v7; // ecx
  int v8; // edi
  int v9; // ebx
  int v11; // [esp+10h] [ebp-24h]
  tagRECT Rect; // [esp+1Ch] [ebp-18h] BYREF

  x = (_DWORD *)a2.x;
  v4 = this;
  v5 = *((_DWORD *)this + 2);
  v6 = 0;
  v7 = 0;
  if ( v5 > 0 )
  {
    v8 = v5 - 1;
    if ( v8 >= 0 )
    {
      v9 = 32 * v8;
      while ( 1 )
      {
        v11 = v9 + *((_DWORD *)v4 + 3);
        GetWindowRect(*(HWND *)(v11 + 8), &Rect);
        if ( PtInRect(&Rect, (POINT)__PAIR64__((unsigned int)a3, a2.y)) )
          break;
        v4 = this;
        v9 -= 32;
        if ( --v8 < 0 )
        {
          v7 = 0;
          goto LABEL_8;
        }
      }
      v6 = *(_DWORD *)v11;
      v7 = *(_DWORD *)(v11 + 4);
LABEL_8:
      x = (_DWORD *)a2.x;
    }
  }
  if ( x )
    *x = v7;
  if ( v6 )
    ++*(_DWORD *)(v6 + 32);
  return (struct CMenuBand *)v6;
}
