/*
 * XREFs of ?OnInput@CPreviewThumbnailInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BE9800
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AAEJXZ @ 0x69BE9C30 (-_InvokeDefaultVerb@CPreviewThumbnailInner@@AAEJXZ.c)
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AAEJPBUMouseEvent@DirectUI@@@Z @ 0x69BE9C9E (-_LaunchContextMenu@CPreviewThumbnailInner@@AAEJPBUMouseEvent@DirectUI@@@Z.c)
 */

void __thiscall CPreviewThumbnailInner::OnInput(CPreviewThumbnailInner *this, struct DirectUI::InputEvent *a2)
{
  int v3; // eax

  if ( !*((_DWORD *)a2 + 2) && !*((_DWORD *)a2 + 3) )
  {
    if ( *((_DWORD *)a2 + 4) == 2 )
    {
      if ( *((_BYTE *)a2 + 32) == 2 )
      {
        v3 = CPreviewThumbnailInner::_LaunchContextMenu(this, a2);
LABEL_10:
        *((_BYTE *)a2 + 4) = v3 >= 0;
      }
    }
    else if ( *((_DWORD *)a2 + 4) == 1 && *((_BYTE *)a2 + 32) == 1 && *((_DWORD *)a2 + 10) == 1 )
    {
      v3 = CPreviewThumbnailInner::_InvokeDefaultVerb(this);
      goto LABEL_10;
    }
  }
  DirectUI::Element::OnInput(this, a2);
}
