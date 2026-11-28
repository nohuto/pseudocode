/*
 * XREFs of ?GetState@CCommandStoreShimOverCommandFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B2FFC0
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

int __stdcall CCommandStoreShimOverCommandFolder::GetState(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // edi
  IUnknown *v5; // esi
  IUnknown *punk[4]; // [esp+10h] [ebp-10h] BYREF

  *a4 = 1;
  if ( !*((_DWORD *)this + 16) )
    return -2147418113;
  v4 = 0;
  punk[0] = 0;
  punk[3] = 0;
  if ( CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
         (CCommandStoreShimOverCommandFolder *)((char *)this - 8),
         (struct IExplorerCommand **)punk) >= 0 )
  {
    v5 = punk[0];
    IUnknown_SetSite(punk[0], *((IUnknown **)this - 1));
    v4 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, int, unsigned int *))v5->__vftable[2].AddRef)(
           v5->__vftable[2].AddRef,
           v5,
           a2,
           a3,
           a4);
    IUnknown_SetSite(v5, 0);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  return v4;
}
