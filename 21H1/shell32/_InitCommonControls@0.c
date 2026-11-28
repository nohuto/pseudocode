/*
 * XREFs of _InitCommonControls@0 @ 0x698B0E74
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YGJXZ @ 0x698B0A2E (-_InitializeDUIFrameClasses@@YGJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z @ 0x69C87651 (-_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

void __stdcall InitCommonControls()
{
  void (__thiscall *v0)(_DWORD); // esi

  v0 = (void (__thiscall *)(_DWORD))dword_69D42D98;
  if ( dword_69D42D98 == -1 )
  {
    _GetProcFromComCtl32(&dword_69D42D98, "InitCommonControls");
    v0 = (void (__thiscall *)(_DWORD))dword_69D42D98;
  }
  if ( v0 )
    v0(v0);
}
