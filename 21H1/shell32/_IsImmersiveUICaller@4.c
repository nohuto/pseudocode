/*
 * XREFs of _IsImmersiveUICaller@4 @ 0x69AA1D92
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69904CA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_TryErrorMsgBox@CShellExecute@@AAEXK@Z @ 0x6997476E (-_TryErrorMsgBox@CShellExecute@@AAEXK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698FE78B (-IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _IsDesktopBandWindow@4 @ 0x69AA1D5A (_IsDesktopBandWindow@4.c)
 */

char __thiscall IsImmersiveUICaller(IUnknown *this)
{
  bool v2; // bl
  HWND v4; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v5; // [esp+14h] [ebp-18h] BYREF
  void *ppvOut[5]; // [esp+18h] [ebp-14h] BYREF

  IUnknown_GetParentWindow(this, &v4);
  if ( v4 && !IsDesktopBandWindow(v4) )
    return 1;
  ppvOut[0] = 0;
  v2 = IUnknown_QueryService(this, &IID_IExecuteCommandHost, &_GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7, ppvOut) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut[0] + 12))(
         *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
         ppvOut[0],
         &v5) >= 0
    && v5;
  ppvOut[4] = 0;
  if ( ppvOut[0] )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 8))(
      *(_DWORD *)(*(_DWORD *)ppvOut[0] + 8),
      ppvOut[0]);
  return v2;
}
