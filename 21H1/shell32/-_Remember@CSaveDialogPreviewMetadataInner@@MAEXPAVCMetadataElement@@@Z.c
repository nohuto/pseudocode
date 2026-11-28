/*
 * XREFs of ?_Remember@CSaveDialogPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z @ 0x69BECC50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IAEJXZ @ 0x69BEC770 (-_PersistCore@CPreviewMetadataInner@@IAEJXZ.c)
 *     ?_Remember@CPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z @ 0x69BECB20 (-_Remember@CPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z.c)
 */

void __userpurge CSaveDialogPreviewMetadataInner::_Remember(
        IUnknown **this@<ecx>,
        int a2@<esi>,
        struct CMetadataElement *a3)
{
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  CPreviewMetadataInner::_Remember((CPreviewMetadataInner *)this, a3);
  if ( IUnknown_QueryService(
         this[35],
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 84))(*(_DWORD *)(*(_DWORD *)ppvOut + 84), ppvOut);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  CPreviewMetadataInner::_PersistCore((CPreviewMetadataInner *)this, a2);
}
