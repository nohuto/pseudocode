/*
 * XREFs of ?_EnsureDescriptionOnScreen@CDragDropHelper@@AAEXPAUtagRECT@@0@Z @ 0x69A9079C
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264 (-_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A9045B (-_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTTipRect@CDragDropHelper@@AAEXPAUtagRECT@@00@Z @ 0x69A90F43 (-_GetTTipRect@CDragDropHelper@@AAEXPAUtagRECT@@00@Z.c)
 */

void __thiscall CDragDropHelper::_EnsureDescriptionOnScreen(HWND *this, struct tagRECT *a2, struct tagRECT *a3)
{
  int v4; // esi
  LONG v5; // esi
  int v6; // edi
  LONG v7; // edi
  int v8; // eax
  int v9; // ecx
  int v10; // esi
  LONG v11; // eax
  int v12; // ecx
  HWND v13; // ecx
  LONG v14; // edi
  int v15; // eax
  LONG left; // [esp+Ch] [ebp-44h]
  LONG top; // [esp+10h] [ebp-40h]
  LONG v18; // [esp+24h] [ebp-2Ch]
  LONG SystemMetrics; // [esp+28h] [ebp-28h]
  tagRECT Rect; // [esp+2Ch] [ebp-24h] BYREF
  tagRECT rc; // [esp+3Ch] [ebp-14h] BYREF

  CDragDropHelper::_GetTTipRect((CDragDropHelper *)this, a2, a3, &rc);
  left = rc.left;
  top = rc.top;
  SystemMetrics = GetSystemMetrics(76);
  v18 = GetSystemMetrics(77);
  v4 = GetSystemMetrics(78);
  v5 = GetSystemMetrics(76) + v4;
  v6 = GetSystemMetrics(79);
  v7 = GetSystemMetrics(77) + v6;
  if ( this[6] )
  {
    GetWindowRect(this[6], &Rect);
    if ( (int)this[23] > 0 )
      OffsetRect(&rc, -rc.left, 0);
    if ( (int)this[24] > 0 )
      OffsetRect(&rc, 0, -rc.top);
    OffsetRect(&rc, Rect.left, Rect.top);
    if ( rc.right > v5 )
      OffsetRect(&rc, v5 - rc.right, 0);
    if ( rc.bottom > v7 )
      OffsetRect(&rc, 0, v7 - rc.bottom);
    if ( rc.left < SystemMetrics )
      OffsetRect(&rc, SystemMetrics - rc.left, 0);
    if ( rc.top < v18 )
      OffsetRect(&rc, 0, v18 - rc.top);
    OffsetRect(&rc, -Rect.left, -Rect.top);
    v8 = (int)this[23];
    if ( rc.left >= 0 )
    {
      if ( v8 > 0 )
      {
        v10 = v5 - rc.right - Rect.left;
        if ( v10 > 0 )
        {
          if ( v10 > v8 )
          {
            this[23] = 0;
            OffsetRect(&rc, v10, 0);
          }
          else
          {
            this[23] = (HWND)(v8 - v10);
            OffsetRect(&rc, -rc.left, 0);
          }
        }
      }
    }
    else
    {
      v9 = -rc.left;
      this[23] = (HWND)(v8 - rc.left);
      OffsetRect(&rc, v9, 0);
    }
    v11 = rc.top;
    v12 = (int)this[24];
    if ( rc.top >= 0 )
    {
      if ( v12 <= 0 )
        goto LABEL_27;
      v14 = v7 - rc.bottom - Rect.top;
      if ( v14 <= 0 )
        goto LABEL_27;
      v13 = (HWND)(v12 - v14);
    }
    else
    {
      v13 = (HWND)(v12 - rc.top);
    }
    v15 = -rc.top;
    this[24] = v13;
    OffsetRect(&rc, 0, v15);
    v11 = rc.top;
LABEL_27:
    OffsetRect(a2, rc.left - left, v11 - top);
    OffsetRect(a3, rc.left - left, rc.top - top);
  }
}
