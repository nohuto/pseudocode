/*
 * XREFs of ?_HidePopup@CMultiComplete@@AAEXXZ @ 0x69C3E632
 * Callers:
 *     ?Destroy@CMultiComplete@@UAGJXZ @ 0x69C3D3D0 (-Destroy@CMultiComplete@@UAGJXZ.c)
 *     ?Show@CMultiComplete@@UAGJH@Z @ 0x69C3DC50 (-Show@CMultiComplete@@UAGJH@Z.c)
 *     ?StartComplete@CMultiComplete@@UAGJPBG@Z @ 0x69C3DCE0 (-StartComplete@CMultiComplete@@UAGJPBG@Z.c)
 *     ?_EditSubclassProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z @ 0x69C3E033 (-_EditSubclassProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnEnumComplete@CMultiComplete@@AAEHPAUMCENUMRESULTS@@J@Z @ 0x69C3E696 (-_OnEnumComplete@CMultiComplete@@AAEHPAUMCENUMRESULTS@@J@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AAEHPAUMCSEARCHRESULTS@@J@Z @ 0x69C3E6EF (-_OnSearchComplete@CMultiComplete@@AAEHPAUMCSEARCHRESULTS@@J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CMultiComplete::_HidePopup(CMultiComplete *this)
{
  int *v1; // edi
  int v2; // edx

  v1 = (int *)((char *)this + 32);
  v2 = *((_DWORD *)this + 8);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 76))(*(_DWORD *)(*(_DWORD *)v2 + 76), v2, 0);
    SafeRelease<IBrowserProgressSessionProvider>(v1);
  }
}
