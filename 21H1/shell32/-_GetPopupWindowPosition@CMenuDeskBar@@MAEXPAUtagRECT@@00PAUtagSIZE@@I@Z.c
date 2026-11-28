/*
 * XREFs of ?_GetPopupWindowPosition@CMenuDeskBar@@MAEXPAUtagRECT@@00PAUtagSIZE@@I@Z @ 0x69CD20D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?WillFit@@YGHPAUPopupInfo@@HH@Z @ 0x69CD1D21 (-WillFit@@YGHPAUPopupInfo@@HH@Z.c)
 */

void __thiscall CMenuDeskBar::_GetPopupWindowPosition(
        CMenuDeskBar *this,
        struct tagRECT *a2,
        struct tagRECT *lprc,
        struct tagRECT *a4,
        struct tagSIZE *a5,
        unsigned int a6)
{
  HMONITOR v7; // eax
  LONG top; // eax
  int v10; // esi
  int v11; // edi
  int v12; // edx
  LONG v13; // ecx
  LONG v14; // ecx
  LONG v15; // ecx
  LONG v16; // eax
  LONG v17; // edx
  LONG v18; // ecx
  LONG v19; // esi
  LONG v20; // ecx
  LONG v21; // eax
  LONG v22; // eax
  int v23; // [esp+0h] [ebp-90h]
  int v24; // [esp+0h] [ebp-90h]
  int v25; // [esp+0h] [ebp-90h]
  int v26; // [esp+0h] [ebp-90h]
  int v27; // [esp+0h] [ebp-90h]
  int v28; // [esp+0h] [ebp-90h]
  int v29; // [esp+4h] [ebp-8Ch]
  int v30; // [esp+4h] [ebp-8Ch]
  int v31; // [esp+4h] [ebp-8Ch]
  int v32; // [esp+4h] [ebp-8Ch]
  int v33; // [esp+4h] [ebp-8Ch]
  int v34; // [esp+4h] [ebp-8Ch]
  int StackCookie; // [esp+Ch] [ebp-84h]
  int StackCookiea; // [esp+Ch] [ebp-84h]
  LONG StackCookie_4; // [esp+10h] [ebp-80h]
  _DWORD v38[4]; // [esp+1Ch] [ebp-74h] BYREF
  struct tagSIZE v39; // [esp+2Ch] [ebp-64h]
  LONG v40; // [esp+34h] [ebp-5Ch]
  LONG v41; // [esp+38h] [ebp-58h]
  LONG v42; // [esp+3Ch] [ebp-54h]
  LONG v43; // [esp+40h] [ebp-50h]
  int v44; // [esp+44h] [ebp-4Ch]
  struct tagRECT *v45; // [esp+48h] [ebp-48h]
  struct tagRECT *v46; // [esp+4Ch] [ebp-44h]
  LONG *p_left; // [esp+50h] [ebp-40h]
  LONG left; // [esp+54h] [ebp-3Ch] BYREF
  LONG v49; // [esp+58h] [ebp-38h]
  LONG right; // [esp+5Ch] [ebp-34h]
  LONG bottom; // [esp+60h] [ebp-30h]
  tagMONITORINFO mi; // [esp+64h] [ebp-2Ch] BYREF

  if ( !*((_DWORD *)this + 31) )
    a2->right += *((_DWORD *)this + 32);
  v7 = MonitorFromRect(lprc, 2u);
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v7, &mi) )
  {
    left = mi.rcMonitor.left;
    a4->left = a2->left;
    top = a2->top;
    v49 = mi.rcMonitor.top;
    a4->top = top;
    right = mi.rcMonitor.right;
    bottom = mi.rcMonitor.bottom;
    v38[0] = lprc->left - mi.rcMonitor.left;
    v38[2] = mi.rcMonitor.right - lprc->right;
    v38[1] = lprc->top - mi.rcMonitor.top;
    v38[3] = mi.rcMonitor.bottom - lprc->bottom;
    v41 = mi.rcMonitor.right - mi.rcMonitor.left;
    v39 = *a5;
    v40 = mi.rcMonitor.bottom - mi.rcMonitor.top;
    StackCookie_4 = a2->right - a2->left;
    v42 = StackCookie_4;
    v43 = a2->bottom - a2->top;
    if ( v43 > mi.rcMonitor.bottom - mi.rcMonitor.top )
      v43 = mi.rcMonitor.bottom - mi.rcMonitor.top;
    if ( StackCookie_4 > mi.rcMonitor.right - mi.rcMonitor.left )
      v42 = mi.rcMonitor.right - mi.rcMonitor.left;
    v46 = lprc;
    p_left = &left;
    v10 = 0;
    v45 = a4;
    if ( a6 )
    {
      if ( a6 == 1 )
      {
        if ( WillFit(0, v38, 0, v23, v29) )
        {
          *((_DWORD *)this + 28) = 1;
          goto LABEL_37;
        }
        StackCookiea = v44;
        if ( WillFit(1, v38, 0, v27, v33) )
          goto LABEL_13;
        if ( v44 >= StackCookiea )
          goto LABEL_16;
        goto LABEL_27;
      }
      if ( a6 != 2 )
      {
        if ( a6 != 3 )
        {
LABEL_37:
          v15 = v49;
          v16 = a4->top;
          if ( v16 < v49 )
          {
            a4->top = v49;
            v16 = v15;
          }
          v17 = a4->left;
          v18 = left;
          if ( a4->left < left )
          {
            a4->left = left;
            v17 = v18;
          }
          v19 = v43;
          v20 = v16 + v43;
          v21 = v17 + v42;
          a4->bottom = v20;
          a4->right = v21;
          if ( v20 > bottom )
          {
            v22 = bottom - 2;
            a4->bottom = bottom - 2;
            a4->top = v22 - v19;
          }
          return;
        }
        v11 = 1;
        if ( WillFit(1, v38, 0, v23, v29) )
        {
LABEL_13:
          *((_DWORD *)this + 28) = 3;
          goto LABEL_37;
        }
        StackCookie = v44;
        if ( !WillFit(0, v38, 0, v24, v30) )
        {
          if ( v44 < StackCookie )
          {
LABEL_16:
            *((_DWORD *)this + 28) = 1;
            v12 = 0;
LABEL_36:
            WillFit(v12, v38, (struct PopupInfo *)1, v25, v31);
            goto LABEL_37;
          }
LABEL_27:
          *((_DWORD *)this + 28) = 3;
          v12 = 1;
          goto LABEL_36;
        }
LABEL_31:
        *((_DWORD *)this + 28) = v11;
        goto LABEL_37;
      }
      if ( WillFit(3, v38, 0, v23, v29) )
      {
        *((_DWORD *)this + 28) = 2;
        goto LABEL_37;
      }
      if ( !WillFit(2, v38, 0, v26, v32) )
      {
        v13 = v42 - v46->right;
        if ( v13 >= v46->left )
          v10 = 2;
        v12 = (v13 >= v46->left) + 2;
        goto LABEL_35;
      }
    }
    else
    {
      v11 = 2;
      if ( !WillFit(2, v38, 0, v23, v29) )
      {
        if ( WillFit(3, v38, 0, v28, v34) )
          goto LABEL_31;
        v14 = v42 - v46->right;
        if ( v14 > v46->left )
          v10 = 2;
        v12 = (v14 > v46->left) + 2;
LABEL_35:
        *((_DWORD *)this + 28) = v10;
        goto LABEL_36;
      }
    }
    *((_DWORD *)this + 28) = 0;
    goto LABEL_37;
  }
}
