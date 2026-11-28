/*
 * XREFs of ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180220464
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C2F0 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x18021A830 (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180220018 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180598C1C (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

__int64 __fastcall CDefView::_OnMenuMessage(CDefView *this, HWND a2, int a3, HMENU a4, _DWORD *a5)
{
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // r8d
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h] BYREF

  v18 = 0LL;
  v8 = a3 - 43;
  if ( !v8 )
  {
    if ( *((_BYTE *)this + 1425)
      && CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
           a2,
           0x2Bu,
           (unsigned __int64)a4,
           (__int64)a5,
           0LL,
           0LL)
      || *a5 != 1 )
    {
      return v18;
    }
    v13 = a5[2];
    if ( (unsigned int)(v13 - 29184) <= 0xFF )
    {
      v14 = *((_QWORD *)this + 105);
      if ( v14 )
      {
        v15 = 9LL;
        goto LABEL_26;
      }
    }
    v16 = 43;
LABEL_28:
    CDefView::_ForwardMenuMessages(this, v13, v16, (__int64)a4, (__int64)a5, &v18, 0LL);
    return v18;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( *((_BYTE *)this + 1425)
      && CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
           a2,
           0x2Cu,
           (unsigned __int64)a4,
           (__int64)a5,
           0LL,
           0LL)
      || *a5 != 1 )
    {
      return v18;
    }
    v13 = a5[2];
    if ( (unsigned int)(v13 - 29184) <= 0xFF )
    {
      v14 = *((_QWORD *)this + 105);
      if ( v14 )
      {
        v15 = 10LL;
LABEL_26:
        (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v14 + 24LL))(v14, v15, 29184LL, a5);
        return 1LL;
      }
    }
    v16 = 44;
    goto LABEL_28;
  }
  v10 = v9 - 235;
  if ( v10 )
  {
    if ( v10 == 9 )
    {
      v11 = *((_QWORD *)this + 71);
      if ( v11 )
      {
        if ( !(unsigned int)SHForwardContextMenuMsg(v11, 288LL, a4, a5, &v19, 0) )
          return v19;
      }
      v12 = *((_QWORD *)this + 72);
      if ( v12 )
      {
        if ( !(unsigned int)SHForwardContextMenuMsg(v12, 288LL, a4, a5, &v19, 0) )
          return v19;
      }
    }
  }
  else
  {
    CDefView::_OnInitMenuPopup(this, a4, (unsigned __int16)a5, WORD1(a5));
    if ( *((_BYTE *)this + 1425) )
      CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        a2,
        0x117u,
        (unsigned __int64)a4,
        (__int64)a5,
        0LL,
        0LL);
  }
  return v18;
}
