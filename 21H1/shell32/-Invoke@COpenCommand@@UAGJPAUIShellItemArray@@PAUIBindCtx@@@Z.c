/*
 * XREFs of ?Invoke@COpenCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z @ 0x69A97CF0 (-Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?_OnDefaultVerb@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E380 (-_OnDefaultVerb@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 */

int __stdcall COpenCommand::Invoke(struct IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int MultiItemsDefaultCommand; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-2Ch]
  void **v6; // [esp+4h] [ebp-28h]
  unsigned int v7; // [esp+14h] [ebp-18h] BYREF
  IUnknown *punk[5]; // [esp+18h] [ebp-14h] BYREF

  MultiItemsDefaultCommand = -2147024809;
  if ( a2 )
  {
    MultiItemsDefaultCommand = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2->lpVtbl->GetCount,
                                 a2,
                                 &v7);
    if ( MultiItemsDefaultCommand >= 0 )
    {
      MultiItemsDefaultCommand = -2147418113;
      if ( v7 <= 1 )
      {
        if ( v7 == 1 )
          return _OnDefaultVerb(*(this - 1), a2, a3);
      }
      else
      {
        punk[0] = 0;
        punk[4] = 0;
        MultiItemsDefaultCommand = Create_MultiItemsDefaultCommand(
                                     *(this - 1),
                                     0,
                                     0,
                                     (const unsigned __int16 *)punk,
                                     v5,
                                     v6);
        if ( MultiItemsDefaultCommand >= 0 )
        {
          IUnknown_SetSite(punk[0], *(this - 1));
          MultiItemsDefaultCommand = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, struct IBindCtx *))punk[0]->__vftable[2].Release)(
                                       punk[0]->__vftable[2].Release,
                                       punk[0],
                                       a2,
                                       a3);
          IUnknown_SetSite(punk[0], 0);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
      }
    }
  }
  return MultiItemsDefaultCommand;
}
