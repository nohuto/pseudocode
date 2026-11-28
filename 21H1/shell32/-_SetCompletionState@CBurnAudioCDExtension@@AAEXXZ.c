/*
 * XREFs of ?_SetCompletionState@CBurnAudioCDExtension@@AAEXXZ @ 0x69A33004
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31C6B (-_MusicDlgProc@CBurnAudioCDExtension@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBurnAudioCDExtension::_SetCompletionState(IUnknown **this)
{
  void *ppvOut; // [esp+0h] [ebp-8h] BYREF

  if ( IUnknown_QueryService(this[1], &IID_ICDBurnExt, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut) >= 0 )
  {
    PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"ExtensionCompletionState", 2u);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
}
