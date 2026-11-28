/*
 * XREFs of ?LayoutInitialized@CBarrierPage@@UAGJXZ @ 0x69BFAE20
 * Callers:
 *     ?LayoutInitialized@CEmptyLibraryPage@@UAGJXZ @ 0x69BFAE80 (-LayoutInitialized@CEmptyLibraryPage@@UAGJXZ.c)
 *     ?LayoutInitialized@COfflineMachinePage@@UAGJXZ @ 0x69BFAF10 (-LayoutInitialized@COfflineMachinePage@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetDetailsText@CBarrierPage@@AAEXPBG@Z @ 0x69BFB6F8 (-_SetDetailsText@CBarrierPage@@AAEXPBG@Z.c)
 *     ?_SetInstructionText@CBarrierPage@@AAEXPBG@Z @ 0x69BFB7B2 (-_SetInstructionText@CBarrierPage@@AAEXPBG@Z.c)
 */

int __stdcall CBarrierPage::LayoutInitialized(const unsigned __int16 **this)
{
  char *v1; // edi

  v1 = (char *)(this - 36);
  CBarrierPage::_SetInstructionText((CBarrierPage *)(this - 36), this[3]);
  CBarrierPage::_SetDetailsText((CBarrierPage *)(this - 36), this[3]);
  (*(void (__thiscall **)(char *, const unsigned __int16 *))(*(_DWORD *)v1 + 192))(v1, this[3]);
  (*(void (__thiscall **)(char *))(*(_DWORD *)v1 + 188))(v1);
  return 0;
}
