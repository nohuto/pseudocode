/*
 * XREFs of ?NavigateAway@CReadingPaneModuleHost@@QAEXXZ @ 0x698F5C50
 * Callers:
 *     ?OnNavigateAway@CReadingPaneModuleInner@@UAGJXZ @ 0x698F5C30 (-OnNavigateAway@CReadingPaneModuleInner@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AAEXPAUIPropertyBag@@@Z @ 0x69BEF83B (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AAEXPAUIPropertyBag@@@Z.c)
 */

void __thiscall CReadingPaneModuleHost::NavigateAway(IUnknown **this)
{
  BOOL v2; // esi
  BOOL value; // [esp+8h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  if ( this[52]
    && IUnknown_QueryService(
         this[56],
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", &value) >= 0 )
      v2 = value;
    if ( v2 )
      CReadingPaneModuleHost::_UnloadCurrentPreviewer((CReadingPaneModuleHost *)this, (struct IPropertyBag *)ppvOut);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
}
