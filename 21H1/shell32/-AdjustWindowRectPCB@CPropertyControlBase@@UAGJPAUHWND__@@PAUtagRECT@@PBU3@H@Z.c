/*
 * XREFs of ?AdjustWindowRectPCB@CPropertyControlBase@@UAGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69BE7060
 * Callers:
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@W3AGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x699A8610 (-AdjustWindowRectPCB@CPropertyControlBase@@W3AGJPAUHWND__@@PAUtagRECT@@PBU3@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetBorderSize@CPropertyControlBase@@AAEXPAU_MARGINS@@PAUHDC__@@H@Z @ 0x69BE7CC7 (-_GetBorderSize@CPropertyControlBase@@AAEXPAU_MARGINS@@PAUHDC__@@H@Z.c)
 *     ?AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z @ 0x69BE8F1E (-AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z.c)
 */

int __stdcall CPropertyControlBase::AdjustWindowRectPCB(
        CPropertyControlBase *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  int v5; // ebx
  int v6; // esi
  struct tagRECT *v8; // [esp+0h] [ebp-28h]
  const struct tagRECT *v9; // [esp+4h] [ebp-24h]
  _MARGINS v10; // [esp+14h] [ebp-14h] BYREF

  v5 = *((_DWORD *)this + 22) | a5;
  v6 = (*(int (__thiscall **)(char *, HWND, struct tagRECT *, const struct tagRECT *, int))(*((_DWORD *)this - 8) + 68))(
         (char *)this - 32,
         a2,
         a3,
         a4,
         v5);
  if ( v6 >= 0 && (v5 & 0x10) == 0 )
  {
    CPropertyControlBase::_GetBorderSize((CPropertyControlBase *)((char *)this - 32), &v10, 0, v5);
    a3->left -= v10.cxLeftWidth;
    a3->top -= v10.cyTopHeight;
    a3->right += v10.cxRightWidth;
    a3->bottom += v10.cyBottomHeight;
    AdjustRectToFit(v8, v9);
  }
  return v6;
}
