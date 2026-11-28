/*
 * XREFs of ?TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z @ 0x698BA100
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UAGJPAUtagMSG@@@Z @ 0x698B94A0 (-TranslateAcceleratorIO@CExplorerBrowser@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z @ 0x698B9170 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z.c)
 *     ?IsVK_TABCycler@@YGHPAUtagMSG@@@Z @ 0x698BA1FC (-IsVK_TABCycler@@YGHPAUtagMSG@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AAEXXZ @ 0x698E3C46 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Navigate@CHWNDView@@QAEHPAUtagMSG@@@Z @ 0x69BF2DF1 (-Navigate@CHWNDView@@QAEHPAUtagMSG@@@Z.c)
 */

int __stdcall CDUIViewFrame::TranslateAcceleratorVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  int v2; // ebx
  HWND hwnd; // ebx
  HWND v4; // eax
  BOOL v5; // eax
  struct tagMSG *v6; // ebx
  BOOL v7; // esi
  HWND Focus; // eax
  int v11; // ecx
  int v12; // ecx
  struct tagMSG *v13; // [esp+0h] [ebp-20h]
  void (__stdcall *v14)(struct IUnknown *, int); // [esp+0h] [ebp-20h]
  struct tagMSG *v15; // [esp+0h] [ebp-20h]
  int v16; // [esp+4h] [ebp-1Ch]
  IUnknown punkSite; // [esp+14h] [ebp-Ch] BYREF
  struct tagMSG *v18; // [esp+18h] [ebp-8h]

  v2 = 1;
  if ( !*((_DWORD *)this + 45) )
  {
    v11 = *((_DWORD *)this + 14);
    if ( !v11 )
      return v2;
    return (*(int (__thiscall **)(_DWORD, int, struct tagMSG *))(*(_DWORD *)v11 + 20))(
             *(_DWORD *)(*(_DWORD *)v11 + 20),
             v11,
             a2);
  }
  if ( a2->message - 256 <= 9 )
  {
    punkSite.__vftable = (IUnknown_vtbl *)1;
    v18 = a2;
    if ( IsVK_TABCycler(v13) )
    {
      DUI_WalkIUnknownElements(&punkSite, v14, v16);
      v2 = (int)punkSite.__vftable;
      if ( punkSite.__vftable && CHWNDView::Navigate(*((CHWNDView **)this + 13), a2) )
      {
        CDUIViewFrame::_FixupCrossDUIViewFocus((CDUIViewFrame *)((char *)this - 8));
        return 0;
      }
    }
    else
    {
      DUI_WalkIUnknownElements(&punkSite, v14, v16);
      v2 = (int)punkSite.__vftable;
    }
    if ( v2 == 1 )
    {
      hwnd = a2->hwnd;
      v4 = (HWND)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 13) + 180))(*((_DWORD *)this + 13));
      v5 = IsChild(v4, hwnd);
      v6 = a2;
      v7 = v5 && !IsChild(*((HWND *)this + 15), a2->hwnd);
      if ( IsVK_TABCycler(v15) || !v7 || (Focus = GetFocus(), SHIsChildOrSelf(*((_DWORD *)this + 9), Focus)) )
      {
        v12 = *((_DWORD *)this + 14);
        if ( v12 )
        {
          v2 = (*(int (__thiscall **)(_DWORD, int, struct tagMSG *))(*(_DWORD *)v12 + 20))(
                 *(_DWORD *)(*(_DWORD *)v12 + 20),
                 v12,
                 a2);
          if ( v2 != 1 )
            return v2;
          v6 = a2;
        }
      }
      return CDUIViewFrame::TranslateAcceleratorGlobalVF(this, v6);
    }
  }
  return v2;
}
