/*
 * XREFs of ?Execute@CCommandStoreShimOverCommandFolder@@UAGJXZ @ 0x69B2FEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIExplorerCommand@@@Z @ 0x69B30A84 (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIExplorerCommand@@@Z.c)
 */

int __stdcall CCommandStoreShimOverCommandFolder::Execute(CCommandStoreShimOverCommandFolder *this)
{
  int ExplorerCommand; // edi
  IUnknown *v2; // esi
  IUnknown *punk[4]; // [esp+10h] [ebp-10h] BYREF

  if ( !*((_DWORD *)this + 15) )
    return -2147418113;
  punk[0] = 0;
  punk[3] = 0;
  ExplorerCommand = CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
                      (CCommandStoreShimOverCommandFolder *)((char *)this - 12),
                      (struct IExplorerCommand **)punk);
  if ( ExplorerCommand >= 0 )
  {
    v2 = punk[0];
    IUnknown_SetSite(punk[0], *((IUnknown **)this - 2));
    ExplorerCommand = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, _DWORD))v2->__vftable[2].Release)(
                        v2->__vftable[2].Release,
                        v2,
                        *((_DWORD *)this + 5),
                        0);
    IUnknown_SetSite(v2, 0);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  return ExplorerCommand;
}
