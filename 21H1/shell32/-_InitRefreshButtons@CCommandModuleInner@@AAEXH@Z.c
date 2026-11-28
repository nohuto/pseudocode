/*
 * XREFs of ?_InitRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B4330
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B6674 (-_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_StartRefreshEvent@CCommandModuleInner@@AAEXXZ @ 0x698B1433 (-_StartRefreshEvent@CCommandModuleInner@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CCommandModuleInner::_InitRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v3; // ebx
  UINT_PTR v4; // [esp-Ch] [ebp-48h]
  int v5; // [esp-4h] [ebp-40h]
  LPARAM v6; // [esp+0h] [ebp-3Ch]
  void *ppvOut; // [esp+10h] [ebp-2Ch] BYREF
  void *v8; // [esp+14h] [ebp-28h] BYREF
  unsigned int v9; // [esp+18h] [ebp-24h] BYREF
  unsigned int v10; // [esp+1Ch] [ebp-20h] BYREF
  int v11; // [esp+20h] [ebp-1Ch] BYREF
  DirectUI::Element *v12; // [esp+24h] [ebp-18h]
  unsigned int v13[4]; // [esp+28h] [ebp-14h] BYREF
  int v14; // [esp+38h] [ebp-4h]

  v12 = this;
  v13[0] = 0;
  DirectUI::Element::StartDefer(this, v13);
  v14 = 0;
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp);
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::LayoutPosProp);
  v3 = 1;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 35),
         &IID_IFolderView,
         &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppvOut + 28))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 28),
           ppvOut,
           1,
           &v11) >= 0
      && !v11
      && (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppvOut)(
           **(_DWORD **)ppvOut,
           ppvOut,
           &_GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
           &v8) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 12))(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             &v10) >= 0
        && (v10 & 2) != 0
        && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 16))(
             *(_DWORD *)(*(_DWORD *)v8 + 16),
             v8,
             &v9) >= 0 )
      {
        if ( v9 == *((_DWORD *)this + 53) )
          v3 = 0;
        else
          *((_DWORD *)this + 53) = v9;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    if ( !v3 )
    {
      if ( *((_DWORD *)this + 54) && a2 && !*((_DWORD *)this + 55) )
        SetTimer(*((HWND *)this + 41), 1uLL, 0, (TIMERPROC)v6);
      goto LABEL_26;
    }
  }
  if ( !a2 )
    goto LABEL_22;
  if ( !*((_DWORD *)this + 54) )
  {
    PostMessageW(*((HWND *)this + 41), 0x113u, 1uLL, v6);
    goto LABEL_24;
  }
  if ( *((_DWORD *)this + 55) )
LABEL_22:
    v5 = 100;
  else
    v5 = 20;
  HIDWORD(v4) = v5;
  LODWORD(v4) = 1;
  SetTimer(*((HWND *)this + 41), v4, 0, (TIMERPROC)v6);
LABEL_24:
  if ( !*((_DWORD *)this + 54) )
  {
    *((_DWORD *)this + 54) = 1;
    CCommandModuleInner::_StartRefreshEvent(this);
  }
LABEL_26:
  v14 = 1;
  if ( v13[0] )
    DirectUI::Element::EndDefer(v12, v13[0]);
}
