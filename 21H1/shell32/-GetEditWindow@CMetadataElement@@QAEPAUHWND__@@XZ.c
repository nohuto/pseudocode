/*
 * XREFs of ?GetEditWindow@CMetadataElement@@QAEPAUHWND__@@XZ @ 0x69BEA04A
 * Callers:
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PBGH@Z @ 0x69BEC519 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataIn.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMetadataElement::GetEditWindow(CMetadataElement *this)
{
  int v1; // edi

  v1 = *((_DWORD *)this + 42);
  if ( v1 )
    return (*(int (__thiscall **)(int))(*(_DWORD *)v1 + 180))(v1);
  else
    return 0;
}
