/*
 * XREFs of ?_GetView@CCommandFolder@@AAEJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BBECAC
 * Callers:
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE6FE (-_AppendFolderTypeCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE97C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CCommandFolder::_GetView(CCommandFolder *this, IUnknown *punk, const struct _GUID *a3, void **a4)
{
  HRESULT Service; // eax
  int v5; // esi
  void *ppvOut; // [esp+10h] [ebp-18h] BYREF
  void *v8[5]; // [esp+14h] [ebp-14h] BYREF

  v8[0] = 0;
  *a4 = 0;
  v8[4] = (void *)1;
  ppvOut = 0;
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) < 0 )
    Service = IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_000214e3_0000_0000_c000_000000000046, v8);
  else
    Service = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)ppvOut + 60))(
                *(_DWORD *)(*(_DWORD *)ppvOut + 60),
                ppvOut,
                v8);
  v5 = Service;
  if ( Service >= 0 )
    v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v8[0])(
           **(_DWORD **)v8[0],
           v8[0],
           &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           a4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v5;
}
