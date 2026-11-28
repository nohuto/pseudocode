/*
 * XREFs of ?SetExplorerCommandInvocationLocation@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x69A4553D
 * Callers:
 *     ?OnActivateSelection@CDefView@@UAGJK@Z @ 0x69A427E0 (-OnActivateSelection@CDefView@@UAGJK@Z.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69BF7BC1 (-_SetViewMode@CStatusBarModuleInner@@AAEXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall SetExplorerCommandInvocationLocation(IUnknown *a1, int a2)
{
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  ppvOut[0] = 0;
  ppvOut[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvOut);
  if ( IUnknown_QueryService(
         a1,
         &_GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
         &_GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
         ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut[0] + 16))(
      *(_DWORD *)(*(_DWORD *)ppvOut[0] + 16),
      ppvOut[0],
      a2);
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvOut);
}
